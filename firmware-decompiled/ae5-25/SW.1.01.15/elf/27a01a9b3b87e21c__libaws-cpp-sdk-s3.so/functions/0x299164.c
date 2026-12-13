// 功能：功能未能确认；函数体调用了 FUN_002a3a94、FUN_00275248。
// 名称：FUN_00299164
// 地址：0x299164
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00299164(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a3a94(param_2);
  FUN_00275248(param_1,uVar1);
  return param_1;
}
