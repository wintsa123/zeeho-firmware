// 功能：实现 rtl8821c_hal_init_main：初始化、分配或创建对象并建立所需关联；调用 rtw_halmac_init_hal_fw、printk，使用字符串 "%s%sRTW: FW Version:%d SubVersion:%d "，根据条件分支处理，读写参数对象字段。
// 名称：rtl8821c_hal_init_main
// 地址：0xaf678
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8821c_hal_init_main(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar1 = *(undefined4 *)(param_1 + 0x14);
  iVar4 = *(int *)(param_1 + 0x4558);
  *(undefined1 *)(iVar4 + 0x35) = 0;
  *(undefined1 *)(iVar4 + 0x37) = 0;
  iVar2 = rtw_halmac_init_hal_fw(uVar1,&array_mp_8821c_fw_nic,array_length_mp_8821c_fw_nic);
  if (iVar2 == 0) {
    *(undefined1 *)(iVar4 + 0x35) = 1;
    *(undefined1 *)(iVar4 + 0x37) = 1;
    if (rtw_drv_log_level < 4) {
      return 1;
    }
    uVar3 = (uint)*(ushort *)(iVar4 + 0x30);
    printk("%s%sRTW: FW Version:%d SubVersion:%d\n",&_LC1,&_LC1,*(undefined2 *)(iVar4 + 0x2c),uVar3)
    ;
  }
  else {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    uVar3 = (uint)*(ushort *)(iVar4 + 0x30);
    printk("%s%sRTW: FW Version:%d SubVersion:%d\n",&_LC1,&_LC1,*(undefined2 *)(iVar4 + 0x2c),uVar3)
    ;
    if (iVar2 != 0) {
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: %s: fail\n",&_LC1,&_LC1,"rtl8821c_hal_init_main",uVar3);
      return 0;
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: successful\n",&_LC1,&_LC1,"rtl8821c_hal_init_main",uVar3);
  }
  return 1;
}
