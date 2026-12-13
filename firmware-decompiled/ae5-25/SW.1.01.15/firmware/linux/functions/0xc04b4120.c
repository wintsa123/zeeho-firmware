// 功能：功能未能确认；可见对 iput 的调用。
// 名称：bd_forget
// 地址：0xc04b4120
// 组件：Linux
// 反编译器：Ghidra 12.2

void bd_forget(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x1c) == DAT_c08009fc) {
    *(int *)(param_1 + 0x20) = param_1 + 0xc4;
    *(undefined4 *)(param_1 + 0x110) = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0x20) = param_1 + 0xc4;
  *(undefined4 *)(param_1 + 0x110) = 0;
  if (iVar1 == 0) {
    return;
  }
  iput(*(undefined4 *)(iVar1 + 8));
  return;
}
