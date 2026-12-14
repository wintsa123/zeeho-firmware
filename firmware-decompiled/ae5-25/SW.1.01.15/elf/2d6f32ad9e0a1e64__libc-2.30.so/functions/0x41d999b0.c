// 功能：实现 drand48：处理相关业务逻辑；调用 erand48_r，操作全局量 DAT_41e64588，返回处理结果。
// 名称：drand48
// 地址：0x41d999b0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double drand48(void)

{
  double local_10;

  erand48_r((ushort *)&DAT_41e64588,(drand48_data *)&DAT_41e64588,&local_10);
  return local_10;
}
