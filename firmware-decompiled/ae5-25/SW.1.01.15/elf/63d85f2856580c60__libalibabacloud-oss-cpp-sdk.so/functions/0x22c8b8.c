// 功能：功能未能确认；检查条件 param_1 < 4。
// 名称：FUN_0022c8b8
// 地址：0x22c8b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined * FUN_0022c8b8(int param_1)

{
  undefined *puVar1;

  if (param_1 < 4) {
    puVar1 = (&PTR_s_enabled_0027c398)[param_1];
  }
  else {
    puVar1 = &DAT_0025f180;
  }
  return puVar1;
}
