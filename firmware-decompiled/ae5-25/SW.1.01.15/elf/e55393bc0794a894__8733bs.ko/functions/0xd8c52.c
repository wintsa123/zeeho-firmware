// 功能：实现 phydm_edcca_thre_calc：处理相关业务逻辑；调用 odm_set_bb_reg、phydm_dig_up_bound_lmt_en、printk、phydm_set_edcca_threshold，使用字符串 "%s%sRTW: [PHYDM] adapt_igi_up=0x%x, l2h_lb = …"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_edcca_thre_calc
// 地址：0xd8c52
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_edcca_thre_calc(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;

  bVar1 = *(byte *)(param_1 + 0x5ed7);
  cVar2 = *(char *)(param_1 + 0x1678);
  if ((*(uint *)(param_1 + 0x50) & 0x5f) == 0) {
    if (**(char **)(param_1 + 0x1154) == '\x01') {
      bVar7 = cVar2 + *(char *)(param_1 + 0x1267);
      *(byte *)(param_1 + 0x167c) = bVar7;
      if ((uint)bVar1 < (uint)bVar7) {
        bVar7 = bVar1;
      }
      iVar6 = (int)(char)bVar7;
      iVar5 = (int)(char)(bVar7 - *(char *)(param_1 + 0x1268));
    }
    else {
      uVar4 = bVar1 + 8;
      if (uVar4 < 0x30) {
        uVar4 = 0x30;
      }
      iVar6 = (int)(char)uVar4;
      iVar5 = (int)(char)((char)uVar4 + -8);
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x50) & 2) != 0) {
      odm_set_bb_reg(param_1,0x800,0x400,1);
      odm_set_bb_reg(param_1,0x800,0x400,0);
    }
    if (**(char **)(param_1 + 0x1154) == '\x01') {
      phydm_dig_up_bound_lmt_en(param_1);
      iVar6 = (int)(char)((*(char *)(param_1 + 0x1267) + cVar2) - bVar1);
      if (9 < iVar6) {
        iVar6 = 10;
      }
      cVar2 = (char)iVar6 - *(char *)(param_1 + 0x1268);
    }
    else {
      iVar6 = (int)(char)('F' - bVar1);
      cVar2 = '>' - bVar1;
    }
    iVar8 = (int)*(char *)(param_1 + 0x1679);
    iVar5 = (int)cVar2;
    if (cVar2 < iVar8) {
      iVar5 = iVar8;
    }
    iVar3 = (int)*(char *)(param_1 + 0x167a);
    if (iVar6 < iVar3) {
      iVar6 = iVar3;
    }
    if (((*(uint *)(param_1 + 0x28) & 0x2000) != 0) && (3 < rtw_drv_log_level)) {
      uVar4 = (uint)*(byte *)(param_1 + 0x168b);
      printk("%s%sRTW: [PHYDM] adapt_igi_up=0x%x, l2h_lb = %d dBm, h2l_lb = %d dBm\n",&_LC0,&_LC0,
             uVar4,iVar3 + uVar4 + -0x6e,iVar8 + uVar4 + -0x6e);
    }
  }
  *(char *)(param_1 + 0x1694) = (char)iVar6;
  *(char *)(param_1 + 0x1695) = (char)iVar5;
  phydm_set_edcca_threshold(param_1,iVar5,iVar6);
  return;
}
