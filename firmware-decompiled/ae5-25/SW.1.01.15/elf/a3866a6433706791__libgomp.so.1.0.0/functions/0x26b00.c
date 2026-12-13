// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：omp_set_affinity_format_
// 地址：0x26b00
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_set_affinity_format_(void *param_1,size_t param_2)

{
  void *__dest;

  if (param_2 < DAT_00042450) {
    memcpy(DAT_00042234,param_1,param_2);
    *(undefined1 *)((int)DAT_00042234 + param_2) = 0;
    return;
  }
  if (DAT_00042450 == 0) {
    __dest = (void *)FUN_00019d80(param_2 + 1);
  }
  else {
    __dest = (void *)FUN_00019dbc(DAT_00042234,param_2 + 1);
  }
  DAT_00042234 = memcpy(__dest,param_1,param_2);
  DAT_00042450 = param_2 + 1;
  *(undefined1 *)((int)DAT_00042234 + param_2) = 0;
  return;
}
