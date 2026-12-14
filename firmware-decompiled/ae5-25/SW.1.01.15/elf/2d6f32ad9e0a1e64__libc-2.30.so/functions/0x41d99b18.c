// 功能：实现 jrand48_r：处理相关业务逻辑；调用 FUN_41d99be0，根据条件分支处理，返回处理结果。
// 名称：jrand48_r
// 地址：0x41d99b18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int jrand48_r(ushort *__xsubi,drand48_data *__buffer,long *__result)

{
  int iVar1;

  iVar1 = FUN_41d99be0();
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
    *__result = *(long *)(__xsubi + 1);
  }
  return iVar1;
}
