// 功能：实现 phydm_mp_get_rx_ok_jgr3：查询、读取或获取所需数据；调用 odm_get_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_mp_get_rx_ok_jgr3
// 地址：0xef53e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_mp_get_rx_ok_jgr3(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;

  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    uVar9 = 0x2c04;
  }
  else {
    uVar9 = 0x2aac;
  }
  iVar1 = odm_get_bb_reg(param_1,uVar9,0xffff);
  iVar2 = odm_get_bb_reg(param_1,0x2c14,0xffff);
  iVar3 = odm_get_bb_reg(param_1,0x2c10,0xffff);
  iVar4 = odm_get_bb_reg(param_1,0x2c0c,0xffff);
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    uVar9 = 0x2c04;
  }
  else {
    uVar9 = 0x2aac;
  }
  iVar5 = odm_get_bb_reg(param_1,uVar9,0xffff0000);
  iVar6 = odm_get_bb_reg(param_1,0x2c14,0xffff0000);
  iVar7 = odm_get_bb_reg(param_1,0x2c10,0xffff0000);
  iVar8 = odm_get_bb_reg(param_1,0x2c0c,0xffff0000);
  iVar4 = iVar1 + iVar2 + iVar3 + iVar4;
  *(int *)(param_1 + 0x6408) = iVar4;
  *(undefined4 *)(param_1 + 0x640c) = 0;
  *(int *)(param_1 + 0x6410) = iVar5 + iVar6 + iVar7 + iVar8;
  *(undefined4 *)(param_1 + 0x6414) = 0;
  *(int *)(param_1 + 0x6418) = iVar4;
  return;
}
