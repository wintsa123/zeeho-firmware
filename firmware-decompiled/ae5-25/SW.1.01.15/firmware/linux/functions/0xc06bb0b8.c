// 功能：功能未能确认；可见对 disableIRQinterrupts、HintPreloadData 的调用。
// 名称：xfrm6_fill_dst
// 地址：0xc06bb0b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm6_fill_dst(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 0xdc);
  *(int *)(param_1 + 0xc) = param_2;
  disableIRQinterrupts();
  **(int **)(param_2 + 0x29c) = **(int **)(param_2 + 0x29c) + 1;
  iVar6 = *(int *)(param_2 + 0x1c4);
  if (iVar6 != 0) {
    piVar3 = (int *)(iVar6 + 0x74);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  *(int *)(param_1 + 200) = iVar6;
  if (iVar6 == 0) {
    disableIRQinterrupts();
    **(int **)(param_2 + 0x29c) = **(int **)(param_2 + 0x29c) + -1;
    uVar4 = 0xffffffed;
  }
  else {
    *(uint *)(param_1 + 0x90) = *(uint *)(iVar8 + 0x90) & 0x80100000;
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(iVar8 + 0xd0);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(iVar8 + 0x58);
    if (*(int *)(iVar8 + 0x90) << 1 < 0) {
      iVar6 = *(int *)(iVar8 + 0x20);
    }
    else {
      iVar6 = iVar8;
      if (((int)((uint)*(ushort *)(iVar8 + 0x30) << 0x1b) < 0) &&
         (iVar6 = *(int *)(iVar8 + 0x20), *(int *)(iVar8 + 0x20) == 0)) {
        iVar6 = iVar8;
      }
    }
    uVar4 = 0;
    if (*(int *)(iVar6 + 0x58) != 0) {
      uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x58) + 0x14);
    }
    *(undefined4 *)(param_1 + 0x104) = uVar4;
    uVar2 = *(undefined4 *)(iVar8 + 0x60);
    uVar5 = *(undefined4 *)(iVar8 + 100);
    uVar7 = *(undefined4 *)(iVar8 + 0x68);
    uVar4 = 0;
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar8 + 0x5c);
    *(undefined4 *)(param_1 + 0x60) = uVar2;
    *(undefined4 *)(param_1 + 100) = uVar5;
    *(undefined4 *)(param_1 + 0x68) = uVar7;
    uVar2 = *(undefined4 *)(iVar8 + 0x80);
    uVar5 = *(undefined4 *)(iVar8 + 0x84);
    uVar7 = *(undefined4 *)(iVar8 + 0x88);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar8 + 0x7c);
    *(undefined4 *)(param_1 + 0x80) = uVar2;
    *(undefined4 *)(param_1 + 0x84) = uVar5;
    *(undefined4 *)(param_1 + 0x88) = uVar7;
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar8 + 0x8c);
    uVar2 = *(undefined4 *)(iVar8 + 0x98);
    uVar5 = *(undefined4 *)(iVar8 + 0x9c);
    uVar7 = *(undefined4 *)(iVar8 + 0xa0);
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(iVar8 + 0x94);
    *(undefined4 *)(param_1 + 0x98) = uVar2;
    *(undefined4 *)(param_1 + 0x9c) = uVar5;
    *(undefined4 *)(param_1 + 0xa0) = uVar7;
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar8 + 0xa4);
  }
  return uVar4;
}
