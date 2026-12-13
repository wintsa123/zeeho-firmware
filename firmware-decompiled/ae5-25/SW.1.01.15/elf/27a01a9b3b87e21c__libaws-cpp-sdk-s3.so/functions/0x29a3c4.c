// 功能：功能未能确认；函数体调用了 FUN_002a4b24、FUN_0027e766。
// 名称：FUN_0029a3c4
// 地址：0x29a3c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029a3c4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a4b24(param_2);
  FUN_0027e766(param_1,uVar1);
  return param_1;
}
