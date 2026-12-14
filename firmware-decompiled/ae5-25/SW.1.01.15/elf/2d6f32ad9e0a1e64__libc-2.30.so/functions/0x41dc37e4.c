// 功能：实现 thrd_current：处理相关业务逻辑；调用 coprocessor_movefromRt，返回处理结果。
// 名称：thrd_current
// 地址：0x41dc37e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int thrd_current(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return iVar1 + -0x4c0;
}
