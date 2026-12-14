// 功能：实现 rtl8821c_fw_dl：处理相关业务逻辑；调用 rtw_halmac_dlfw、printk，使用字符串 "%s%sRTW: %s Download Firmware from %s success…"，根据条件分支处理，读写参数对象字段。
// 名称：rtl8821c_fw_dl
// 地址：0xaf9d8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8821c_fw_dl(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x4558);
  iVar1 = rtw_halmac_dlfw(*(undefined4 *)(param_1 + 0x14),&array_mp_8821c_fw_nic,
                          array_length_mp_8821c_fw_nic);
  if (iVar1 == 0) {
    *(undefined1 *)(iVar4 + 0x35) = 1;
    *(undefined1 *)(iVar4 + 0x37) = 1;
    if (rtw_drv_log_level < 4) {
      uVar2 = 1;
    }
    else {
      printk("%s%sRTW: %s Download Firmware from %s success\n",&_LC2,&_LC2,"rtl8821c_fw_dl","array")
      ;
      if (rtw_drv_log_level < 4) {
        uVar2 = 1;
      }
      else {
        puVar3 = &_LC1;
        if (param_2 != 0) {
          puVar3 = &_LC0;
        }
        printk("%s%sRTW: %s FW Version:%d SubVersion:%d\n",&_LC2,&_LC2,puVar3,
               *(undefined2 *)(iVar4 + 0x2c),*(undefined2 *)(iVar4 + 0x30));
        uVar2 = 1;
      }
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar2 = 0;
  }
  else {
    printk("%s%sRTW: ERROR %s Download Firmware from %s failed\n",&_LC2,&_LC2,"rtl8821c_fw_dl",
           "array");
    uVar2 = 0;
  }
  return uVar2;
}
