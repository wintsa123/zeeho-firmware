// 功能：初始化ping socket：设置flags/protocol，并递减/处理ping组权限引用（groups_free），返回初始化状态。
// 名称：ping_init_sock
// 地址：0xc0681e40
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0681e8a) */
/* WARNING: Removing unreachable block (ram,0xc0681f0c) */
/* WARNING: Removing unreachable block (ram,0xc0681ed2) */

undefined4 ping_init_sock(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uStack_18;

  iVar3 = *(int *)(*(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x308) + 0x18);
  if (*(short *)(param_1 + 0x10) == 10) {
    *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 0x20;
  }
  if (iVar3 == 0) {
    return 0;
  }
  piVar2 = *(int **)(*(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x308) + 0x6c);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  if (0 < piVar2[1]) {
    piVar4 = piVar2 + 1;
    iVar3 = 0;
    do {
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + 1;
      if (*piVar4 == 0) {
        uVar5 = 0;
        goto LAB_c0681ede;
      }
    } while (iVar3 != piVar2[1]);
  }
  uVar5 = 0xfffffff3;
LAB_c0681ede:
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    uStack_18 = param_4;
    groups_free();
    return uVar5;
  }
  return uVar5;
}
