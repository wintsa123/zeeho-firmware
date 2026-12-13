// 功能：功能未能确认；通过 DAT_41e6463c ^ __pointer_chk_guard 处的函数指针间接调用。
// 名称：pthread_setcanceltype
// 地址：0x41dc32f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_setcanceltype(int __type,int *__oldtype)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc3312. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e6463c ^ __pointer_chk_guard))(__type);
  return iVar1;
}
