// 功能：功能未能确认；函数体调用了 FUN_002aad36、FUN_002aad54。
// 名称：FUN_002aa8f8
// 地址：0x2aa8f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002aa8f8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002aad36(param_2,1);
  FUN_002aad54(param_1,param_2,uVar1);
  return param_1;
}
