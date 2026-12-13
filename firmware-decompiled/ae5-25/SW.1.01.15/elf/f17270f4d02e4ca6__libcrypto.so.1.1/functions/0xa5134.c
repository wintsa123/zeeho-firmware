// 功能：功能未能确认；函数体调用了 FUN_000a5114。
// 名称：FUN_000a5134
// 地址：0xa5134
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000a5134(uint param_1)

{
  int iVar1;

  iVar1 = FUN_000a5114(param_1,2);
  if (iVar1 != 0) {
    param_1 = param_1 ^ 0x20;
  }
  return param_1;
}
