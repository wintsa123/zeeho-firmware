// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：wcstoul
// 地址：0x41dd1190
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ulong wcstoul(wchar_t *__nptr,wchar_t **__endptr,int __base)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = FUN_41dd15cc(__nptr,__endptr,__base,0,*puVar2);
  return uVar1;
}
