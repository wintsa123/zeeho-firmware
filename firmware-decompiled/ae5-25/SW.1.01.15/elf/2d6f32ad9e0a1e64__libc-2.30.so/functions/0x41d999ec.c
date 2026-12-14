// 功能：实现 lrand48：处理相关业务逻辑；调用 nrand48_r，操作全局量 DAT_41e64588，返回处理结果。
// 名称：lrand48
// 地址：0x41d999ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long lrand48(void)

{
  long local_c [2];

  nrand48_r((ushort *)&DAT_41e64588,(drand48_data *)&DAT_41e64588,local_c);
  return local_c[0];
}
