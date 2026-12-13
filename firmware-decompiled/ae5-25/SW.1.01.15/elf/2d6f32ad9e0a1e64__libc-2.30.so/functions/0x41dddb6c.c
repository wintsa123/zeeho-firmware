// 功能：功能未能确认；可见对 coprocessor_movefromRt、strftime_l 的调用。
// 名称：strftime
// 地址：0x41dddb6c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
  size_t sVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  sVar1 = strftime_l(__s,__maxsize,__format,__tp,(__locale_t)*puVar2);
  return sVar1;
}
