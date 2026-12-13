// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：tolower
// 地址：0x41d929bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int tolower(int __c)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__c + 0x80U < 0x180) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    __c = *(int *)(*(int *)(*(int *)*puVar1 + 0x30) + (__c + 0x80U) * 4);
  }
  return __c;
}
