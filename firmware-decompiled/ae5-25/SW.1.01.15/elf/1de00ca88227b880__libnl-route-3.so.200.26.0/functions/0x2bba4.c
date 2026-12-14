// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl_data_free，读写参数对象字段。
// 名称：FUN_0002bba4
// 地址：0x2bba4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002bba4(undefined4 param_1,int param_2)

{
  nl_data_free(*(undefined4 *)(param_2 + 4));
  nl_data_free(*(undefined4 *)(param_2 + 8));
  return;
}
