// 功能：功能未能确认；可见对 dcgettext 的调用。
// 名称：gai_strerror
// 地址：0x41df9668
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * gai_strerror(int __ecode)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  iVar2 = -9;
  iVar3 = 0;
  do {
    if (iVar2 == __ecode) {
      pcVar1 = "Address family for hostname not supported" + *(ushort *)(&UNK_41e400e2 + iVar3 * 4);
LAB_41df968a:
      pcVar1 = (char *)dcgettext(&_libc_intl_domainname,pcVar1,5);
      return pcVar1;
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x11) {
      pcVar1 = "Unknown error";
      goto LAB_41df968a;
    }
    iVar2 = (int)*(short *)(&UNK_41e400e0 + iVar3 * 4);
  } while( true );
}
