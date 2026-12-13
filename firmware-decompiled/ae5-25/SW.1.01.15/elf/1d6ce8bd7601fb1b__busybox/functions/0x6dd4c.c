// 功能：功能未能确认；函数体调用了 FUN_00081bec、FUN_000977ac。
// 名称：FUN_0006dd4c
// 地址：0x6dd4c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006dd4c(int param_1)

{
  int iVar1;
  int iVar2;

  for (iVar2 = *(int *)(param_1 + 0x14); iVar2 <= *(int *)(param_1 + 0x18); iVar2 = iVar2 + 1) {
    iVar1 = FUN_00081bec(*(undefined4 *)(param_1 + 0x10),iVar2);
    if (iVar1 == 0) {
      FUN_000977ac("pmap_unset(%u,%u)",*(undefined4 *)(param_1 + 0x10),iVar2);
    }
  }
  return;
}
