// 功能：实现 lrand48_r：处理相关业务逻辑；调用 nrand48_r，根据条件分支处理，返回处理结果。
// 名称：lrand48_r
// 地址：0x41d99ad4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int lrand48_r(drand48_data *__buffer,long *__result)

{
  int iVar1;

  if (__buffer == (drand48_data *)0x0) {
    return -1;
  }
  iVar1 = nrand48_r(__buffer->__x,__buffer,__result);
  return iVar1;
}
