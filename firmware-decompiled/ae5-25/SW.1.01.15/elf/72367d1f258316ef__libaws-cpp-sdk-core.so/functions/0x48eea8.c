// 功能：功能未能确认；函数体调用了 FUN_004ac5b8、FUN_0048eb48。
// 名称：FUN_0048eea8
// 地址：0x48eea8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0048eea8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_004ac5b8(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0048eb48(param_1,param_2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar1 = FUN_0048eb70(param_1,param_2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  return 0;
}
