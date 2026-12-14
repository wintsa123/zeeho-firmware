// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，读写参数对象字段。
// 名称：FUN_00051d08
// 地址：0x51d08
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00051d08(int param_1)

{
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
