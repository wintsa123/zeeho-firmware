// 功能：功能未能确认；函数体调用了 FUN_00369ef2。
// 名称：FUN_0036a0ca
// 地址：0x36a0ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0036a0ca(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;

  local_10[0] = param_2;
  local_c = param_1;
  FUN_00369ef2(local_10);
  return local_c;
}
