// 功能：功能未能确认；函数体调用了 FUN_0021f0be、FUN_0021f0e6。
// 名称：FUN_0021e614
// 地址：0x21e614
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021e614(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = FUN_0021f0be(param_1);
  local_c = FUN_0021f0e6(param_1);
  uVar1 = FUN_0021f10e(&local_10,&local_c);
  return uVar1;
}
