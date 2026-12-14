// 功能：实现 rtl8733b_fw_dl：处理相关业务逻辑；调用 printk、rtw_halmac_dlfw，使用字符串 "%s%sRTW: %s fw source from array "，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_fw_dl
// 地址：0xad1ba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8733b_fw_dl(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0x44f0);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s fw source from array\n",&_LC2,&_LC2,"rtl8733b_fw_dl");
  }
  if (*(int *)(iVar3 + 8) == 2) {
    iVar1 = rtw_halmac_dlfw(uVar4,&ccv_array_mp_8733b_fw_nic,ccv_array_length_mp_8733b_fw_nic);
  }
  else {
    iVar1 = rtw_halmac_dlfw(uVar4,array_mp_8733b_fw_nic,array_length_mp_8733b_fw_nic);
  }
  if (iVar1 == 0) {
    *(undefined1 *)(iVar3 + 0x35) = 1;
    *(undefined1 *)(iVar3 + 0x37) = 1;
    if (rtw_drv_log_level < 4) {
      uVar4 = 1;
    }
    else {
      printk("%s%sRTW: %s Download Firmware from %s success\n",&_LC2,&_LC2,"rtl8733b_fw_dl","array")
      ;
      if (rtw_drv_log_level < 4) {
        uVar4 = 1;
      }
      else {
        puVar2 = &_LC7;
        if (param_2 != 0) {
          puVar2 = &_LC6;
        }
        printk("%s%sRTW: %s FW Version:%d SubVersion:%d FW size:%d\n",&_LC2,&_LC2,puVar2,
               *(undefined2 *)(iVar3 + 0x2c),*(undefined2 *)(iVar3 + 0x30),
               *(undefined4 *)(iVar3 + 0x28));
        uVar4 = 1;
      }
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x35) = 0;
    *(undefined1 *)(iVar3 + 0x37) = 0;
    if (rtw_drv_log_level < 2) {
      uVar4 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s Download Firmware from %s failed\n",&_LC2,&_LC2,"rtl8733b_fw_dl",
             "array");
      uVar4 = 0;
    }
  }
  return uVar4;
}
