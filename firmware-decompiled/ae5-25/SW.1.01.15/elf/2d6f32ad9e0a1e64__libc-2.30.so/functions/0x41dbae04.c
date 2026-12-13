// 功能：功能未能确认；函数体调用了 FUN_41dbaf1c。
// 名称：swprintf
// 地址：0x41dbae04
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int swprintf(wchar_t *__s,size_t __n,wchar_t *__format,...)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_4;

  uStack_4 = in_r3;
  iVar1 = FUN_41dbaf1c(__s,__n,__format,&uStack_4,0);
  return iVar1;
}
