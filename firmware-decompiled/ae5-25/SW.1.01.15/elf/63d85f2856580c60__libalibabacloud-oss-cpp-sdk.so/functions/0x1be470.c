// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_001be470
// 地址：0x1be470
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001be470(int param_1,undefined1 param_2,byte param_3)

{
  *(undefined1 *)(param_1 + 8) = param_2;
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xfe | param_3 & 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
