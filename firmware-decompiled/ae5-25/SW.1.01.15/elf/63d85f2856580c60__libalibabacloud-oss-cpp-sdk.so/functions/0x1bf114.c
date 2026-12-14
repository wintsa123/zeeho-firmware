// 功能：内部函数：作为内部辅助例程执行数据处理；调用 modf，返回处理结果。
// 名称：FUN_001bf114
// 地址：0x1bf114
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001bf114(void)

{
  double in_d0;
  double dVar1;
  double dStack_10;

  dVar1 = modf(in_d0,&dStack_10);
  return dVar1 == 0.0;
}
