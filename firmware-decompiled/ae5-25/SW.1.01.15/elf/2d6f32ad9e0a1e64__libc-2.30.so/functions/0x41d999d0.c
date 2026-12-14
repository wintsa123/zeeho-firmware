// 功能：实现 erand48：处理相关业务逻辑；调用 erand48_r，操作全局量 DAT_41e64588，返回处理结果。
// 名称：erand48
// 地址：0x41d999d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

double erand48(ushort *__xsubi)

{
  double local_10;

  erand48_r(__xsubi,(drand48_data *)&DAT_41e64588,&local_10);
  return local_10;
}
