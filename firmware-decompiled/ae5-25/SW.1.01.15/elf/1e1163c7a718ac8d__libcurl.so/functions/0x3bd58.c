// 功能：功能未能确认。
// 名称：FUN_0003bd58
// 地址：0x3bd58
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003bd58(int param_1,byte param_2)

{
  int iVar1;

  if ((param_1 != 0) &&
     ((iVar1 = *(int *)(param_1 + 0x74), iVar1 != 0 ||
      (iVar1 = *(int *)(param_1 + 0x70), iVar1 != 0)))) {
    *(byte *)(iVar1 + 0xe1) = *(byte *)(iVar1 + 0xe1) & 0xfb | (param_2 & 1) << 2;
  }
  return;
}
