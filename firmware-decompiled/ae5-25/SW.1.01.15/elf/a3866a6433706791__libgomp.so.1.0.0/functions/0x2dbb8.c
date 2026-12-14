// 功能：实现 acc_create：初始化、分配或创建对象并建立所需关联；调用 block、FUN_00019fd8、FUN_0002cf8c、coprocessor_movefromRt、ExclusiveAccess，使用字符串 "[%p,+%d] is a bad range"，并访问全局量 LAB_0002d3be，根据条件分支处理。
// 名称：acc_create
// 地址：0x2dbb8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d456) */
/* WARNING: Removing unreachable block (ram,0x0002d508) */
/* WARNING: Removing unreachable block (ram,0x0002d53a) */

int acc_create(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_44;
  undefined2 uStack_3e;
  int iStack_3c;
  int iStack_38;

  iStack_44 = param_2;
  if (param_2 == 0 || param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("[%p,+%d] is a bad range");
  }
  FUN_0002cf8c();
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4);
  if (*(int *)(iVar2 + 4) << 0x1f < 0) {
    return param_1;
  }
  piVar4 = (int *)(iVar2 + 0x58);
  do {
    ExclusiveAccess(piVar4);
    bVar5 = *piVar4 == 0;
    if (!bVar5) goto LAB_0002d3be;
    bVar5 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar5);
  *piVar4 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_0002d3be:
  if (!bVar5) {
    FUN_000258e4(piVar4);
  }
  iStack_38 = iStack_44 + param_1;
  iStack_3c = param_1;
  iVar1 = FUN_0002b7e8(iVar2 + 0x54,&iStack_3c);
  if (iVar1 == 0) {
    uStack_3e = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar1 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
    iStack_3c = param_1;
    if (iVar1 < 0) {
      FUN_00025a80(piVar4);
    }
    iVar1 = FUN_00028854(iVar2,1,&iStack_3c,0,&iStack_44,&uStack_3e,1,0);
    *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x14) = 1;
    do {
      ExclusiveAccess(piVar4);
      bVar5 = *piVar4 == 0;
      if (!bVar5) goto LAB_0002d4a0;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 1;
    DataMemoryBarrier(0x1b);
    bVar5 = true;
LAB_0002d4a0:
    if (!bVar5) {
      FUN_000258e4(piVar4);
    }
    iVar3 = *(int *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x60);
    *(int *)(iVar2 + 0x60) = iVar1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0xc) + *(int *)(*(int *)(iVar1 + 8) + 8);
    if (*(uint *)(iVar1 + 4) < (uint)(iStack_44 + param_1)) {
      FUN_0002cfc0(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,+%d] not mapped",param_1,iStack_44);
    }
    if (*(int *)(iVar1 + 0x10) != -1) {
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
  }
  if (iVar2 < 0) {
    FUN_00025a80(piVar4);
  }
  return iVar3;
}
