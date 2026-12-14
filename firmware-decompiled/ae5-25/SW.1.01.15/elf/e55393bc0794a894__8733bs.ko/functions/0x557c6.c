// 功能：实现 rtw_rfctl_get_oper_txpwr_max_mbm：查询、读取或获取所需数据；调用 rtw_get_center_ch、MRateToHwRate、phy_get_txpwr_total_max_mbm，操作全局量 LAB_000558ba，根据条件分支处理，包含循环遍历。
// 名称：rtw_rfctl_get_oper_txpwr_max_mbm
// 地址：0x557c6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_rfctl_get_oper_txpwr_max_mbm
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,byte param_5,char param_6,
          undefined1 param_7)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  uVar7 = *(undefined4 *)(param_1 + -0x570);
  if (param_2 == 0) {
    return 0xffffd8f0;
  }
  uVar2 = rtw_get_center_ch(param_2,param_3,param_4);
  if (*(char *)(param_1 + -0x56c) == '\0') {
    uVar3 = 0;
    uVar4 = 0;
    uVar8 = 0;
    uVar10 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + -0x570);
    if (iVar5 == 0) {
      uVar3 = 0;
      uVar4 = 0;
      uVar8 = 0;
      uVar10 = 0;
    }
    else {
      if ((param_5 & 1) == 0) {
        if ((*(uint *)(iVar5 + 0x18) & 1) == 0) {
          uVar3 = 0;
          uVar4 = 0;
          uVar8 = 0;
          uVar10 = 0;
          goto LAB_000558ba;
        }
      }
      else if (param_6 == '\0') {
        uVar3 = 0;
        uVar4 = 0;
        uVar8 = 0;
        uVar10 = 0;
        goto LAB_000558ba;
      }
      uVar3 = MRateToHwRate(*(undefined1 *)(iVar5 + 0xf1a));
      if (uVar3 < 0xc) {
        uVar10 = 1 << (uVar3 & 0xff) & 0xffff;
        uVar3 = 0;
        uVar4 = 0;
        uVar8 = 0;
      }
      else if ((uVar3 - 0xc & 0xff) < 0x20) {
        uVar8 = 1 << (uVar3 - 0xc & 0xff);
        uVar3 = 0;
        uVar4 = 0;
        uVar10 = 0;
      }
      else if ((uVar3 - 0x2c & 0xff) < 0x28) {
        uVar10 = 0;
        uVar4 = 1 << (uVar3 - 0x4c & 0xff) | 1U >> (0x4c - uVar3 & 0xff);
        uVar3 = 1 << (uVar3 - 0x2c & 0xff);
        uVar8 = 0;
      }
      else {
        uVar3 = 0;
        uVar4 = 0;
        uVar8 = 0;
        uVar10 = 0;
      }
    }
  }
LAB_000558ba:
  puVar6 = (uint *)(param_1 + 0x400);
  do {
    uVar9 = *puVar6;
    puVar1 = puVar6 + 1;
    puVar6 = puVar6 + 2;
    uVar3 = uVar9 | uVar3;
    uVar4 = uVar4 | *puVar1;
  } while (puVar6 != (uint *)(param_1 + 0x420));
  uVar7 = phy_get_txpwr_total_max_mbm
                    (uVar7,param_3,uVar2,param_2,uVar10 | *(ushort *)(param_1 + 0x3f6),
                     *(uint *)(param_1 + 0x3fc) | *(uint *)(param_1 + 0x3f8) | uVar8,uVar3,uVar4,0,
                     param_7);
  return uVar7;
}
