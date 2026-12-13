// 功能：功能未能确认；函数体调用了 FUN_002a2d48、FUN_0026bed4。
// 名称：FUN_002981fc
// 地址：0x2981fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002981fc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a2d48(param_2);
  FUN_0026bed4(param_1,uVar1);
  return param_1;
}
