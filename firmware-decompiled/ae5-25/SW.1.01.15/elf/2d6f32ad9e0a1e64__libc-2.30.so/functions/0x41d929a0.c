// 功能：实现 isxdigit：处理相关业务逻辑；调用 coprocessor_movefromRt，返回处理结果。
// 名称：isxdigit
// 地址：0x41d929a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int isxdigit(int param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(ushort *)(*(int *)((undefined *)0x14 + iVar1) + param_1 * 2) & 0x1000;
}
