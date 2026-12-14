// 功能：实现 odm_config_mac_with_header_file：处理相关业务逻辑；调用 printk、s、phydm_set_reg_by_fw，使用字符串 "MPChip"，并访问全局量 LAB_000cfe9a，根据条件分支处理。
// 名称：odm_config_mac_with_header_file
// 地址：0xcfd46
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 odm_config_mac_with_header_file(int param_1)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;

  if ((*(uint *)(param_1 + 0x28) & 0x20000000) == 0) {
LAB_000cfe9a:
    if ((*(uint *)(param_1 + 0x50) & 0x3144000) != 0) {
      return 0;
    }
  }
  else {
    if (3 < rtw_drv_log_level) {
      pcVar1 = "MPChip";
      if (*(char *)(param_1 + 0x1197) == '\0') {
        pcVar1 = "TestChip";
      }
      printk("%s%sRTW: [PHYDM] ===>%s (%s)\n",&_LC2,&_LC2,"odm_config_mac_with_header_file",pcVar1);
      if ((*(uint *)(param_1 + 0x28) & 0x20000000) == 0) goto LAB_000cfe9a;
      if (3 < rtw_drv_log_level) {
        uVar2 = (uint)*(byte *)(param_1 + 0x66);
        uVar3 = (uint)*(byte *)(param_1 + 0x4e);
        printk("%s%sRTW: [PHYDM] support_platform: 0x%X, support_interface: 0x%X, board_type: 0x%X\n"
               ,&_LC2,&_LC2,*(undefined1 *)(param_1 + 0x4a),uVar3,uVar2);
        if ((*(uint *)(param_1 + 0x50) & 0x3144000) != 0) {
          if ((*(uint *)(param_1 + 0x28) & 0x20000000) == 0) {
            return 0;
          }
          if (rtw_drv_log_level < 4) {
            return 0;
          }
          printk("%s%sRTW: [PHYDM] MAC para-package in HALMAC\n",&_LC2,&_LC2,rtw_drv_log_level,uVar3
                 ,uVar2);
          return 0;
        }
        goto LAB_000cfd78;
      }
    }
    if ((*(uint *)(param_1 + 0x50) & 0x3144000) != 0) {
      return 0;
    }
  }
LAB_000cfd78:
  if ((*(ushort *)(param_1 + 0xaa) & 1) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = phydm_set_reg_by_fw(param_1,0xff,0,0,0,0,0);
    if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] mac param offload end!result = %d",&_LC2,&_LC2,uVar4);
    }
  }
  return uVar4;
}
