// 功能：实现 rtl8733b_hal_init：初始化、分配或创建对象并建立所需关联；调用 printk、rtw_halmac_init_hal_fw、rtw_hal_get_hwreg，使用字符串 "%s%sRTW: %s fw source from array "，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_hal_init
// 地址：0xacd30
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8733b_hal_init(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x44f0);
  *(undefined1 *)(iVar2 + 0x35) = 0;
  *(undefined1 *)(iVar2 + 0x37) = 0;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s fw source from array\n",&_LC1,&_LC1,"rtl8733b_hal_init");
  }
  if (*(int *)(iVar2 + 8) == 2) {
    iVar1 = rtw_halmac_init_hal_fw
                      (uVar3,&ccv_array_mp_8733b_fw_nic,ccv_array_length_mp_8733b_fw_nic);
  }
  else {
    iVar1 = rtw_halmac_init_hal_fw(uVar3,array_mp_8733b_fw_nic,array_length_mp_8733b_fw_nic);
  }
  if (iVar1 == 0) {
    if ((3 < rtw_drv_log_level) &&
       (printk("%s%sRTW: %s Download Firmware from %s success\n",&_LC1,&_LC1,"rtl8733b_hal_init",
               "array"), 3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s FW Version:%d SubVersion:%d FW size:%d\n",&_LC1,&_LC1,&_LC8,
             *(undefined2 *)(iVar2 + 0x2c),*(undefined2 *)(iVar2 + 0x30),
             *(undefined4 *)(iVar2 + 0x28));
    }
    rtw_hal_get_hwreg(param_1,10,0);
    uVar3 = 1;
    *(undefined1 *)(iVar2 + 0x35) = 1;
    *(undefined1 *)(iVar2 + 0x37) = 1;
  }
  else if (rtw_drv_log_level < 2) {
    uVar3 = 0;
  }
  else {
    printk("%s%sRTW: ERROR %s Download Firmware from %s failed\n",&_LC1,&_LC1,"rtl8733b_hal_init",
           "array");
    uVar3 = 0;
  }
  return uVar3;
}
