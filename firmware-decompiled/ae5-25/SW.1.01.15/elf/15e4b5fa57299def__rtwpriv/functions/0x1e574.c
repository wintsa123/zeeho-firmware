// 功能：功能未能确认；可见将 0xffffffff 写入 param_2 偏移 8 处的操作。
// 名称：FUN_0001e574
// 地址：0x1e574
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e574(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  FUN_00025230(*(undefined4 *)(param_1 + 0x10));
  if (*(int *)(param_2 + 0x10) == 0) {
    *(undefined4 *)(param_2 + 8) = 0xffffffff;
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x10) + -1;
    *(int *)(param_2 + 0x10) = iVar1;
    if (iVar1 < *(int *)(param_2 + 8)) {
      *(int *)(param_2 + 8) = iVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x14) + iVar1 * 4);
  }
  return uVar2;
}
