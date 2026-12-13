// 功能：功能未能确认；函数体调用了 FUN_41d99be0。
// 名称：nrand48_r
// 地址：0x41d99ae4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int nrand48_r(ushort *__xsubi,drand48_data *__buffer,long *__result)

{
  int iVar1;

  iVar1 = FUN_41d99be0();
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
    *__result = (uint)(__xsubi[1] >> 1) | (uint)__xsubi[2] << 0xf;
  }
  return iVar1;
}
