// 功能：实现 phydm_init_hw_info_by_rfe_type_8821c：初始化、分配或创建对象并建立所需关联；调用 odm_set_bb_reg、odm_cmn_info_init、printk、type、set，使用字符串 "%s%sRTW: [PHYDM] %s: RFE type (%d), rf set (%…"，并访问全局量 LAB_000f845a，根据条件分支处理。
// 名称：phydm_init_hw_info_by_rfe_type_8821c
// 地址：0xf8430
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_init_hw_info_by_rfe_type_8821c(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  bool bVar6;

  *(undefined1 *)(param_1 + 0x44) = 0;
  uVar4 = (uint)*(byte *)(param_1 + 0x214);
  *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x214) >> 3;
  if ((uVar4 - 2 & 0xfd) == 0 || uVar4 == 7) {
    *(undefined1 *)(param_1 + 0x211) = 0;
LAB_000f845a:
    bVar1 = *(byte *)(param_1 + 0x214);
    bVar2 = bVar1 - 0x2b;
    if (1 < (byte)(bVar1 - 0x2b)) {
      bVar2 = (bVar1 & 0xdf) - 3;
    }
    *(bool *)(param_1 + 0x213) = bVar2 < 2;
    bVar6 = (byte)(bVar1 - 0x28) == 7;
    if ((byte)(bVar1 - 0x28) < 8) {
      bVar6 = *(char *)(param_1 + 0x67) == '\x01';
    }
    if (bVar6) {
LAB_000f850c:
      odm_set_bb_reg(param_1,0xcb4,0xffffffff,0x73);
      goto LAB_000f84a6;
    }
    if (bVar1 == 4) {
      odm_set_bb_reg(param_1,0xcb4,0xffffffff,0x20000077);
      goto LAB_000f84a6;
    }
  }
  else {
    if ((6 < uVar4) || ((0x6bU >> uVar4 & 1) == 0)) {
      uVar3 = uVar4 - 0x22 & 0xff;
      if ((uVar3 < 0xe) && ((0x2525U >> uVar3 & 1) != 0)) {
        *(undefined1 *)(param_1 + 0x211) = 0;
        odm_cmn_info_init(param_1,0xd,1,0);
      }
      else {
        uVar3 = uVar4 - 0x20 & 0xff;
        if ((0xe < uVar3) || ((0x6b6bU >> uVar3 & 1) == 0)) goto LAB_000f84de;
        *(undefined1 *)(param_1 + 0x211) = 1;
        odm_cmn_info_init(param_1,0xd,1,0);
      }
      goto LAB_000f845a;
    }
    *(undefined1 *)(param_1 + 0x211) = 1;
LAB_000f84de:
    uVar3 = uVar4 - 0x2b & 0xff;
    if (1 < uVar3) {
      uVar3 = (uVar4 & 0xffffffdf) - 3 & 0xff;
    }
    *(bool *)(param_1 + 0x213) = uVar3 < 2;
    uVar4 = uVar4 - 0x28 & 0xff;
    bVar6 = uVar4 == 7;
    if (uVar4 < 8) {
      bVar6 = *(char *)(param_1 + 0x67) == '\x01';
    }
    if (bVar6) goto LAB_000f850c;
  }
  odm_set_bb_reg(param_1,0xcb4,0xffffffff,0x10000077);
LAB_000f84a6:
  *(undefined1 *)(param_1 + 0x44) = 1;
  if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
    puVar5 = &_LC6;
    if (*(char *)(param_1 + 0x211) != '\0') {
      puVar5 = &_LC7;
    }
    printk("%s%sRTW: [PHYDM] %s: RFE type (%d), rf set (%s)\n",&_LC8,&_LC8,
           "phydm_init_hw_info_by_rfe_type_8821c",*(undefined1 *)(param_1 + 0x214),puVar5);
  }
  return;
}
