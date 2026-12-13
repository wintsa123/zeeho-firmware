// 功能：功能未能确认；函数体调用了 FUN_0006ab7c。
// 名称：FUN_0006abcc
// 地址：0x6abcc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006abcc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x280);
  if (iVar3 < 1) {
    iVar3 = *(int *)(param_1 + 0x288);
  }
  if (*(int *)(param_1 + 0x28c) < 1) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x278);
  do {
    iVar3 = iVar3 + -1;
    FUN_0006ab7c(param_1,-*(int *)(iVar2 + iVar3 * 4),
                 *(undefined4 *)(*(int *)(param_1 + 0x27c) + iVar3 * 4));
    iVar2 = *(int *)(param_1 + 0x278);
    *(undefined4 *)(iVar2 + iVar3 * 4) = 0;
    if (iVar3 < 1) {
      iVar3 = *(int *)(param_1 + 0x288);
    }
    iVar1 = *(int *)(param_1 + 0x28c) + -1;
    *(int *)(param_1 + 0x28c) = iVar1;
  } while (0 < iVar1);
  return;
}
