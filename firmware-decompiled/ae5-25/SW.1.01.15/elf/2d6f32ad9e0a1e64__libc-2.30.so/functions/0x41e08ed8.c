// 功能：查询 module。
// 名称：query_module
// 地址：0x41e08ed8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 query_module(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar1) = 0x26;
  return 0xffffffff;
}
