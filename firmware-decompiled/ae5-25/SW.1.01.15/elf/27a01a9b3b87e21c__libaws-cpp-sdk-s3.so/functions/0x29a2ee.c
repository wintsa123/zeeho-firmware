// 功能：功能未能确认；函数体调用了 FUN_002a49f2、FUN_0029a298。
// 名称：FUN_0029a2ee
// 地址：0x29a2ee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029a2ee(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a49f2(param_2);
  FUN_0029a298(param_1,uVar1);
  std::move<std::tuple<>&>((tuple *)(param_2 + 0x3f0));
  return param_1;
}
