// 功能：功能未能确认；函数体调用了 FUN_0018315a、FUN_00183178。
// 名称：FUN_0018282a
// 地址：0x18282a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018282a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0018315a(param_2,1);
  FUN_00183178(param_1,param_2,uVar1);
  return param_1;
}
