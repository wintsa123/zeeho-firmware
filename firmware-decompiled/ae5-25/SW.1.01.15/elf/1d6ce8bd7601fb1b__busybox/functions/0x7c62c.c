// 功能：功能未能确认；函数体调用了 FUN_0007c48c。
// 名称：FUN_0007c62c
// 地址：0x7c62c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007c62c(int param_1)

{
  if (*(int *)(DAT_000d9a80 + 0x40) == param_1) {
    return;
  }
  *(int *)(DAT_000d9a80 + 0x40) = param_1;
  FUN_0007c48c(&DAT_000baeed);
  thunk_FUN_0008f50c((&DAT_000baef2)[param_1]);
  return;
}
