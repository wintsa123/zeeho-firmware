// 功能：功能未能确认；函数体调用了 FUN_002adb00、FUN_002aa280。
// 名称：FUN_002ad66e
// 地址：0x2ad66e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002ad66e(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002adb00(param_2 + 0x18);
  FUN_002aa280(param_1,uVar1,param_2 + 0x18);
  return param_1;
}
