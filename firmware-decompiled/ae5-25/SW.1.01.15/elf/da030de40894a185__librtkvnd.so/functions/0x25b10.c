// 功能：实现 hw_config_start：初始化、分配或创建对象并建立所需关联；调用 memset、bw_debug，使用字符串 "%s call back is null"，根据条件分支处理，读写参数对象字段。
// 名称：hw_config_start
// 地址：0x25b10
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void hw_config_start(uint param_1)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;

  memset(hw_cfg_cb,0,0x48);
  hw_cfg_cb._26_2_ = 0x11f;
  if (bt_vendor_cbacks == 0) {
    pcVar3 = "%s call back is null";
  }
  else {
    puVar2 = (undefined8 *)(**(code **)(bt_vendor_cbacks + 0x14))(0xb);
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0x32000;
      iVar1 = bt_vendor_cbacks;
      if ((param_1 & 0x60) == 0) {
        *(undefined1 *)((int)puVar2 + 10) = 0;
        iVar1 = bt_vendor_cbacks;
        *(undefined1 *)(puVar2 + 1) = 0xee;
        *(undefined1 *)((int)puVar2 + 9) = 0xfc;
        hw_cfg_cb[0xe] = 1;
                    /* WARNING: Could not recover jumptable at 0x00025b8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar1 + 0x1c))(0xfcee,puVar2,hw_config_cback);
        return;
      }
      *(undefined1 *)(puVar2 + 1) = 1;
      *(undefined1 *)((int)puVar2 + 9) = 0x10;
      *(undefined1 *)((int)puVar2 + 10) = 0;
      hw_cfg_cb[0xe] = 2;
                    /* WARNING: Could not recover jumptable at 0x00025b70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x1c))(0x1001,puVar2,hw_config_cback);
      return;
    }
    pcVar3 = "%s buffer alloc fail!";
  }
  bw_debug(stdout,pcVar3,"hw_config_start");
  return;
}
