// 功能：功能未能确认。
// 名称：FUN_000a78a8
// 地址：0xa78a8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a78a8(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    iVar1 = iVar1 - (*(int *)(param_1 + 0x14) + 7 + *(int *)(param_1 + 0x28));
  }
  return iVar1;
}
