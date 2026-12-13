// 功能：功能未能确认；通过 DAT_41e645bc ^ __pointer_chk_guard 处的函数指针间接调用。
// 名称：pthread_attr_setdetachstate
// 地址：0x41dc2db4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_setdetachstate(pthread_attr_t *__attr,int __detachstate)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc2dd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e645bc ^ __pointer_chk_guard))(__attr);
  return iVar1;
}
