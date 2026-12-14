// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ImageProvider_Deinit_Dispatch、direct_free，读写参数对象字段。
// 名称：FUN_0006c504
// 地址：0x6c504
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0006c504(int param_1)

{
  ImageProvider_Deinit_Dispatch(param_1 + 4);
  direct_free(param_1);
  return;
}
