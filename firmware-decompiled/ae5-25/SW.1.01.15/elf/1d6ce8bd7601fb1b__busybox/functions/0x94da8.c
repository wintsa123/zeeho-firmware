// 功能：功能未能确认；函数体调用了 FUN_0004dd38、FUN_000952e6。
// 名称：FUN_00094da8
// 地址：0x94da8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094da8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar3 = (int *)(param_1 + -4);
  local_18 = 0;
  local_28 = (int *)0x0;
  uVar2 = 0;
  local_1c = param_2;
  uStack_14 = uStack_24;
  while( true ) {
    piVar3 = piVar3 + 1;
    if (*piVar3 == 0) break;
    uVar2 = FUN_0004dd38(&local_28,uVar2,*piVar3);
  }
  iVar1 = FUN_000952e6(&local_28);
  local_28[iVar1 + -1] = 0;
  piVar3 = local_28 + iVar1 + 0x3fffffff;
  while (piVar3 != local_28) {
    piVar3 = piVar3 + -1;
    *piVar3 = (int)local_28 + *piVar3 + (iVar1 + 0xfU & 0xfffffff0) * 4;
  }
  return;
}
