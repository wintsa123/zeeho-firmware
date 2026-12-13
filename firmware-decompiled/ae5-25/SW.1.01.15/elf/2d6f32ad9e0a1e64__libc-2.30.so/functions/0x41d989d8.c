// 功能：功能未能确认；可见对 strchr、coprocessor_movefromRt 的调用。
// 名称：setenv
// 地址：0x41d989d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setenv(char *__name,char *__value,int __replace)

{
  char *pcVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (((__name == (char *)0x0) || (*__name == '\0')) ||
     (pcVar1 = strchr(__name,0x3d), pcVar1 != (char *)0x0)) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return -1;
  }
  iVar2 = FUN_41d98724(__name,__value,0,__replace);
  return iVar2;
}
