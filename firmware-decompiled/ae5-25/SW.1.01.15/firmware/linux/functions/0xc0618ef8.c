// 功能：将调用转交给 mutex_unlock。
// 名称：proto_seq_stop
// 地址：0xc0618ef8
// 组件：Linux
// 反编译器：Ghidra 12.2

void proto_seq_stop(void)

{
  mutex_unlock(&DAT_c082e088);
  return;
}
