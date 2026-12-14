// 功能：释放 QRcode 结果对象：先释放位图数据再释放结构。
// 名称：QRcode_free
// 地址：0x41ea83b6
// 组件：libcomviews.so.1.0.0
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
