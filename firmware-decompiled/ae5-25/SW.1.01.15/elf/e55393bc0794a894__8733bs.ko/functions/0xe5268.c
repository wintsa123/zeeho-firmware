// 功能：实现 phydm_fahm_get_result：查询、读取或获取所需数据；调用 phydm_fahm_check_rdy、printk、phydm_fahm_racing_release、odm_get_bb_reg，使用字符串 "%s%sRTW: [PHYDM] Get FAHM report Fail "，并访问全局量 LAB_000e530c，根据条件分支处理。
// 名称：phydm_fahm_get_result
// 地址：0xe5268
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phydm_fahm_get_result(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;

  cVar1 = *(char *)(param_1 + 0x58);
  if (cVar1 == '\x01') {
    uVar9 = 0x1f98;
    iVar8 = 0x1f80;
  }
  else if (cVar1 == '\x02') {
    uVar9 = 0x2d84;
    iVar8 = 0x2d6c;
  }
  else {
    uVar9 = 0x9f0;
    iVar8 = 0x9d8;
    if (cVar1 != '\0') {
      uVar9 = 0;
      iVar8 = 0;
    }
  }
  iVar3 = phydm_fahm_check_rdy(param_1);
  if (iVar3 == 0) {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Get FAHM report Fail\n",&_LC3,&_LC3);
    }
    phydm_fahm_racing_release(param_1);
    return 0;
  }
  uVar7 = 0;
  puVar5 = (undefined2 *)(param_1 + 0x61a2);
  do {
    uVar4 = odm_get_bb_reg(param_1,(iVar8 - param_1) + -0x61a2 + (int)puVar5,0xffffffff);
    puVar5[-1] = (short)uVar4;
    puVar6 = puVar5 + 2;
    *puVar5 = (short)(uVar4 >> 0x10);
    uVar7 = uVar7 + (uVar4 >> 0x10) + (uVar4 & 0xffff);
    puVar5 = puVar6;
  } while (puVar6 != (undefined2 *)(param_1 + 0x61ba));
  *(short *)(param_1 + 0x61b8) = (short)uVar7;
  uVar2 = odm_get_bb_reg(param_1,uVar9,0xffff);
  *(undefined2 *)(param_1 + 0x61ba) = uVar2;
  if (*(char *)(param_1 + 0x6193) == '\0') {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) == 0) || (rtw_drv_log_level < 4)) goto LAB_000e530c;
    printk("%s%sRTW: [PHYDM] ===>The following fahm report does not count CCK pkt\n",&_LC3,&_LC3);
  }
  if (((((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] fahm_result_sum=%d, fahm_denom_result = %d\n",&_LC3,&_LC3,
              *(undefined2 *)(param_1 + 0x61b8),*(undefined2 *)(param_1 + 0x61ba)),
      (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] FAHM_Rpt[%d](H->L)[%d %d %d %d %d %d %d %d %d %d %d %d]\n",&_LC3,&_LC3,
           *(undefined1 *)(param_1 + 0x61c1),*(undefined2 *)(param_1 + 0x61b6),
           *(undefined2 *)(param_1 + 0x61b4),*(undefined2 *)(param_1 + 0x61b2),
           *(undefined2 *)(param_1 + 0x61b0),*(undefined2 *)(param_1 + 0x61ae),
           *(undefined2 *)(param_1 + 0x61ac),*(undefined2 *)(param_1 + 0x61aa),
           *(undefined2 *)(param_1 + 25000),*(undefined2 *)(param_1 + 0x61a6),
           *(undefined2 *)(param_1 + 0x61a4),*(undefined2 *)(param_1 + 0x61a2),
           *(undefined2 *)(param_1 + 0x61a0));
  }
LAB_000e530c:
  phydm_fahm_racing_release(param_1);
  if (0xffff < uVar7) {
    if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
      iVar3 = 0;
    }
    else if (rtw_drv_log_level < 4) {
      iVar3 = 0;
    }
    else {
      printk("%s%sRTW: [PHYDM] [Warning] Invalid FAHM RPT, total=%d\n",&_LC3,&_LC3,uVar7);
      iVar3 = 0;
    }
  }
  return iVar3;
}
