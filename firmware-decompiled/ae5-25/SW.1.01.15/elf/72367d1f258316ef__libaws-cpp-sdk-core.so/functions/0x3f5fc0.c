// 功能：功能未能确认；函数体调用了 FUN_003f5ea2、FUN_003f5f60。
// 名称：FUN_003f5fc0
// 地址：0x3f5fc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003f5fc0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_003f5ea2();
  if (iVar1 == 0) {
    FUN_003f5f60(param_1,param_2);
  }
  else {
    FUN_003f5f06(param_1,param_2);
  }
  return;
}
