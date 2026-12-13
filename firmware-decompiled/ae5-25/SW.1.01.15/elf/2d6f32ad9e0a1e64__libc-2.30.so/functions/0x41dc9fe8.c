// 功能：功能未能确认；可见对 strerror_r、coprocessor_movefromRt 的调用。
// 名称：strerror
// 地址：0x41dc9fe8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strerror(int __errnum)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 in_r3;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pcVar1 = strerror_r(__errnum,(char *)0x0,0);
  pcVar2 = DAT_41e622b0;
  if (pcVar1 != (char *)0x0) {
    return pcVar1;
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
  if (DAT_41e622b0 == (char *)0x0) {
    pcVar2 = malloc(0x400);
    DAT_41e622b0 = pcVar2;
    *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)dcgettext(&_libc_intl_domainname,"Unknown error",5,in_r3);
      return pcVar2;
    }
  }
  else {
    *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
  }
  pcVar2 = strerror_r(__errnum,pcVar2,0x400);
  return pcVar2;
}
