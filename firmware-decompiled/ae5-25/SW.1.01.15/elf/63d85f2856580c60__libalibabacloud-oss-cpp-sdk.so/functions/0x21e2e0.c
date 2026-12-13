// 功能：功能未能确认；函数体调用了 FUN_0021e860、FUN_0021e888。
// 名称：FUN_0021e2e0
// 地址：0x21e2e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021e2e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = FUN_0021e860(param_1);
  local_c = FUN_0021e888(param_1);
  uVar1 = FUN_0021ea34(&local_10,&local_c);
  return uVar1;
}
