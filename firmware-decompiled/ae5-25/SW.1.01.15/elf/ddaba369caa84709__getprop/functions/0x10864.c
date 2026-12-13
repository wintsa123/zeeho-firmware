// 功能：功能未能确认；可见对 qsort 的调用。
// 名称：FUN_00010864
// 地址：0x10864
// 组件：getprop
// 反编译器：Ghidra 12.2

void FUN_00010864(size_t *param_1)

{
  if ((int)*param_1 < 1) {
    return;
  }
  qsort((void *)param_1[2],*param_1,4,(__compar_fn_t)&UNK_0001077d);
  return;
}
