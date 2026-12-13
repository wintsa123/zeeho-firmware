// 功能：将调用转交给 cn_queue_del_callback。
// 名称：cn_del_callback
// 地址：0xc05822c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cn_del_callback(undefined4 param_1)

{
  cn_queue_del_callback(DAT_c082149c,param_1);
  return;
}
