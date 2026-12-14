// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_s_enabled_0027c398、DAT_0025f180，根据条件分支处理，返回处理结果。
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
