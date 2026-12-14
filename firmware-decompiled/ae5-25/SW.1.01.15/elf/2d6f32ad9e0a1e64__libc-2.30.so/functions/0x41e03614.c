// 功能：实现 sstk：处理相关业务逻辑；调用 coprocessor_movefromRt，返回处理结果。
// 名称：sstk
// 地址：0x41e03614
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 sstk(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar1) = 0x26;
  return 0xffffffff;
}
