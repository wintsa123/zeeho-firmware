// 功能：功能未能确认；函数体调用了 FUN_002a08fe、FUN_00295808。
// 名称：FUN_0029585e
// 地址：0x29585e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029585e(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a08fe(param_2);
  FUN_00295808(param_1,uVar1);
  std::move<std::tuple<>&>((tuple *)(param_2 + 0x2c0));
  return param_1;
}
