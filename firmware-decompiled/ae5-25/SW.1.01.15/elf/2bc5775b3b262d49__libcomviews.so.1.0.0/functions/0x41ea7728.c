// 功能：释放位流：释放数据缓冲及 BitStream 结构体本身。
// 名称：BitStream_free
// 地址：0x41ea7728
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void BitStream_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 4));
  free(param_1);
  return;
}
