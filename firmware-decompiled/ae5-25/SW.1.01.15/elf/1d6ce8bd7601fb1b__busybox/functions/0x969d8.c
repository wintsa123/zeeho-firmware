// 功能：功能未能确认；函数体调用了 FUN_0001c630。
// 名称：FUN_000969d8
// 地址：0x969d8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000969d8(int param_1)

{
  int iVar1;

  FUN_0001c630(3,param_1,0x100000);
  iVar1 = 0;
  do {
    *(byte *)(param_1 + iVar1) = *(byte *)(param_1 + iVar1) & 1;
    iVar1 = iVar1 + 0x200;
  } while (iVar1 != 0x100000);
  return;
}
