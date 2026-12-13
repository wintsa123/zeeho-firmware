// 功能：功能未能确认；函数体调用了 FUN_002a0554、FUN_00253e64。
// 名称：FUN_0029546c
// 地址：0x29546c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029546c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a0554(param_2);
  FUN_00253e64(param_1,uVar1);
  return param_1;
}
