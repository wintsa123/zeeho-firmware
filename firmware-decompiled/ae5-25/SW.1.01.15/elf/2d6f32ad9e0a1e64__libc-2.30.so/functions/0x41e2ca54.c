// 功能：实现 __sigdelset：处理相关业务逻辑；返回处理结果。
// 名称：__sigdelset
// 地址：0x41e2ca54
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __sigdelset(__sigset_t *param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_2 - 1U >> 5;
  param_1->__val[uVar1] = param_1->__val[uVar1] & ~(1 << (param_2 - 1U & 0x1f));
  return 0;
}
