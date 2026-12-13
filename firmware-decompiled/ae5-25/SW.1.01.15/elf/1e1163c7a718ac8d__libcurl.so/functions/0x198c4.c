// 功能：功能未能确认。
// 名称：FUN_000198c4
// 地址：0x198c4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_000198c4(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    return true;
  }
  return *(uint *)(iVar1 + 0xc) <= *(uint *)(iVar1 + 8);
}
