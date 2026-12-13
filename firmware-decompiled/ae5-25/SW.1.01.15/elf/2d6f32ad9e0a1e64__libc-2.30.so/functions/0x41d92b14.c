// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：isctype
// 地址：0x41d92b14
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int isctype(int __c,int __mask)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return (uint)*(ushort *)(*(int *)(*(int *)*puVar1 + 0x24) + (__c + 0x80) * 2) & __mask;
}
