// 功能：调用 FUN_000fd8f4 并返回其结果。
// 名称：ENGINE_free
// 地址：0xfd974
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_free(ENGINE *e)

{
  int iVar1;

  iVar1 = FUN_000fd8f4(e,1);
  return iVar1;
}
