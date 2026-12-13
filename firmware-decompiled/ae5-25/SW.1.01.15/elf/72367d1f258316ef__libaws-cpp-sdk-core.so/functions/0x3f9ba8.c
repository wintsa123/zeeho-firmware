// 功能：功能未能确认；函数体调用了 FUN_003f9a8c、FUN_003f9b48。
// 名称：FUN_003f9ba8
// 地址：0x3f9ba8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003f9ba8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_003f9a8c();
  if (iVar1 == 0) {
    FUN_003f9b48(param_1,param_2);
  }
  else {
    FUN_003f9aee(param_1,param_2);
  }
  return;
}
