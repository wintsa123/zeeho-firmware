// 功能：Boyer-Moore 匹配查找：用坏字符表确定跳转距离并从 state 偏移自后向前比较模式，命中返回起始下标，未命中返回 -1。
// 名称：bm_find
// 地址：0xc0542b34
// 组件：Linux
// 反编译器：Ghidra 12.2

int bm_find(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int aiStack_2c [2];

  uVar7 = *(uint *)(param_1 + 4);
  iVar9 = *param_2;
  uVar8 = *(int *)(param_1 + 0x14) - 1;
  do {
    uVar1 = (**(code **)(param_1 + 8))(iVar9,aiStack_2c,param_1,param_2);
    if (uVar1 == 0) {
      return -1;
    }
    if (uVar8 < uVar1) {
      iVar2 = *(int *)(param_1 + 0x14);
      do {
        if (iVar2 == 0) {
LAB_c0542bce:
          return (uVar8 + iVar9 + 1) - iVar2;
        }
        pbVar3 = (byte *)(aiStack_2c[0] + uVar8);
        iVar4 = 0;
        pbVar6 = (byte *)(*(int *)(param_1 + 0x10) + iVar2);
        while( true ) {
          uVar5 = (uint)*pbVar3;
          if (((uVar7 & 2) != 0) && (((&DAT_c06e3e60)[uVar5] & 2) != 0)) {
            uVar5 = uVar5 - 0x20 & 0xff;
          }
          pbVar6 = pbVar6 + -1;
          pbVar3 = pbVar3 + -1;
          if (*pbVar6 != uVar5) break;
          iVar4 = iVar4 + 1;
          if (iVar2 == iVar4) goto LAB_c0542bce;
        }
        uVar5 = *(int *)(param_1 + iVar4 * 4 + 0x418) + uVar8;
        uVar8 = *(int *)(param_1 + (uint)*(byte *)(aiStack_2c[0] + (uVar8 - iVar4)) * 4 + 0x18) +
                (uVar8 - iVar4);
        if ((int)uVar8 < (int)uVar5) {
          uVar8 = uVar5;
        }
      } while (uVar8 < uVar1);
    }
    iVar9 = iVar9 + uVar1;
  } while( true );
}
