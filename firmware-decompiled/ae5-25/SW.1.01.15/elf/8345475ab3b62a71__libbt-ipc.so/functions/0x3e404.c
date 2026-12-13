// 功能：将调用转交给 AT_INDICATE。
// 名称：AT_INDICATE_TEST_RESULT
// 地址：0x3e404
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_TEST_RESULT(undefined4 param_1)

{
  AT_INDICATE(2,&DAT_00095964,param_1);
  return;
}
