// 功能：功能未能确认；可见对 pthread_getspecific、pthread_setspecific 的调用。
// 名称：FUN_00023844
// 地址：0x23844
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00023868) */
/* WARNING: Removing unreachable block (ram,0x00023870) */

void FUN_00023844(void)

{
  char *__pointer;

  __pointer = pthread_getspecific(DAT_000c4824);
  if (__pointer == (char *)0x0) {
    __pointer = (char *)FUN_000229f8(1);
    pthread_setspecific(DAT_000c4824,__pointer);
  }
  if (*__pointer != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00023804();
  }
  *__pointer = '\x01';
  return;
}
