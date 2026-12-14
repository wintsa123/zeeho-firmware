// 功能：按flowlabel与扩展选项更新数据报路由缓存：取fl6、合并目的选项与源路由，ip6_dst_lookup_flow查新dst并sk_setup_caps绑定，失败返回错误。
// 名称：ip6_datagram_dst_update
// 地址：0xc06b8750
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ip6_datagram_dst_update(int param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined1 auStack_78 [16];
  int aiStack_68 [2];
  undefined4 uStack_60;
  undefined1 uStack_5a;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;

  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) == 0) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = *(int **)(param_1 + 0x1c8);
  }
  uVar10 = *(byte *)((int)piVar12 + 0x3e) & 2;
  if ((((*(byte *)((int)piVar12 + 0x3e) & 2) != 0) && (uVar10 = 0, (piVar12[10] & 0xffff0f00U) != 0)
      ) && (uVar10 = fl6_sock_lookup(), uVar10 == 0)) {
    return 0xffffffea;
  }
  piVar11 = (int *)0x0;
  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    piVar11 = *(int **)(param_1 + 0x1c8);
  }
  __memzero(aiStack_68,0x48);
  uStack_48 = *(uint *)(param_1 + 0x24);
  iStack_44 = *(int *)(param_1 + 0x28);
  iStack_40 = *(int *)(param_1 + 0x2c);
  iStack_3c = *(int *)(param_1 + 0x30);
  uStack_5a = *(undefined1 *)(param_1 + 0xe1);
  uStack_24 = *(undefined2 *)(param_1 + 0xc);
  iStack_38 = *piVar11;
  iStack_34 = piVar11[1];
  iStack_30 = piVar11[2];
  iStack_2c = piVar11[3];
  uStack_22 = *(undefined2 *)(param_1 + 0x1d4);
  aiStack_68[0] = *(int *)(param_1 + 0x14);
  iStack_28 = piVar11[10];
  uStack_60 = *(undefined4 *)(param_1 + 0x140);
  if (((aiStack_68[0] == 0) && (aiStack_68[0] = piVar11[8], aiStack_68[0] == 0)) &&
     ((uStack_48 & 0xff) == 0xff)) {
    aiStack_68[0] = piVar11[0xe];
  }
  if (uVar10 == 0) {
    iVar7 = piVar12[0x17];
  }
  else {
    iVar7 = *(int *)(uVar10 + 0x1c);
  }
  uVar5 = fl6_update_dst(aiStack_68,iVar7,auStack_78);
  uVar6 = ip6_dst_lookup_flow(param_1,aiStack_68,uVar5);
  if (uVar6 < 0xfffff001) {
    if (param_2 != (uint *)0x0) {
      if (((*piVar12 == 0 && piVar12[1] == 0) && piVar12[2] == 0) && piVar12[3] == 0) {
        *piVar12 = iStack_38;
        piVar12[1] = iStack_34;
        piVar12[2] = iStack_30;
        piVar12[3] = iStack_2c;
      }
      if (((*(int *)(param_1 + 0x34) == 0 && *(int *)(param_1 + 0x38) == 0) &&
          *(int *)(param_1 + 0x3c) == 0) && *(int *)(param_1 + 0x40) == 0) {
        *(int *)(param_1 + 0x34) = iStack_38;
        *(int *)(param_1 + 0x38) = iStack_34;
        *(int *)(param_1 + 0x3c) = iStack_30;
        *(int *)(param_1 + 0x40) = iStack_2c;
        *(undefined4 *)(param_1 + 4) = 0x600007f;
        pcVar8 = *(code **)(*(int *)(param_1 + 0x20) + 0x48);
        if (pcVar8 != (code *)0x0) {
          (*pcVar8)(param_1);
        }
      }
    }
    bVar3 = uStack_48 == *(uint *)(param_1 + 0x24);
    bVar4 = iStack_44 == *(int *)(param_1 + 0x28);
    bVar2 = iStack_40 == *(int *)(param_1 + 0x2c);
    bVar1 = iStack_3c == *(int *)(param_1 + 0x30);
    if (((bVar3 && bVar4) && bVar2) && bVar1) {
      param_2 = (uint *)(param_1 + 0x24);
    }
    if (((!bVar3 || !bVar4) || !bVar2) || !bVar1) {
      param_2 = (uint *)0x0;
    }
    iVar7 = 0;
    if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
      iVar7 = *(int *)(param_1 + 0x1c8);
    }
    if (*(int *)(uVar6 + 0x90) << 1 < 0) {
      uVar9 = *(uint *)(uVar6 + 0x20);
    }
    else {
      uVar9 = uVar6;
      if (((int)((uint)*(ushort *)(uVar6 + 0x30) << 0x1b) < 0) &&
         (uVar9 = *(uint *)(uVar6 + 0x20), *(uint *)(uVar6 + 0x20) == 0)) {
        uVar9 = uVar6;
      }
    }
    uVar5 = 0;
    if (*(int *)(uVar9 + 0x58) != 0) {
      uVar5 = *(undefined4 *)(*(int *)(uVar9 + 0x58) + 0x14);
    }
    *(undefined4 *)(iVar7 + 0x48) = uVar5;
    sk_setup_caps(param_1,uVar6);
    uVar6 = 0;
    *(uint **)(iVar7 + 0x24) = param_2;
  }
  if (uVar10 != 0) {
    piVar12 = (int *)(uVar10 + 8);
    HintPreloadData(piVar12);
    do {
      ExclusiveAccess(piVar12);
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = *piVar12 + -1;
  }
  return uVar6;
}
