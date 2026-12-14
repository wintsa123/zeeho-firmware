// 功能：QRcode_free：释放 QRcode 结构：先 free 数据区指针（偏移 +8 的 data），再 free 结构体，空指针直接返回。
// 名称：QRcode_free
// 地址：0x17a19a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QRcode_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 8));
  free(param_1);
  return;
}
