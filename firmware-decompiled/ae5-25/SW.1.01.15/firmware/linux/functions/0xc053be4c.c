// 功能：功能未能确认；可见对 kfifo_out_copy_r 的调用。
// 名称：__kfifo_out_peek_r
// 地址：0xc053be4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kfifo_out_peek_r(int *param_1)

{
  if (*param_1 != param_1[1]) {
    kfifo_out_copy_r(param_1);
  }
  return;
}
