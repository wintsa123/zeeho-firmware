// 功能：功能未能确认；可见对 __overflow 的调用。
// 名称：putchar_unlocked
// 地址：0x41dbadb0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int putchar_unlocked(int __c)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = stdout->_IO_write_ptr;
  if (pcVar2 < stdout->_IO_write_end) {
    stdout->_IO_write_ptr = pcVar2 + 1;
    *pcVar2 = (char)__c;
    return __c & 0xff;
  }
  iVar1 = __overflow(stdout,__c & 0xff);
  return iVar1;
}
