// 功能：实现 tmpnam：处理相关业务逻辑；调用 FUN_41da71d0、FUN_41da72dc，操作全局量 DAT_41e62afc、DAT_41e62b00，根据条件分支处理，返回处理结果。
// 名称：tmpnam
// 地址：0x41da70d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * tmpnam(char *__s)

{
  int iVar1;
  char *pcVar2;
  char acStack_24 [20];

  pcVar2 = acStack_24;
  if (__s != (char *)0x0) {
    pcVar2 = __s;
  }
  iVar1 = FUN_41da71d0(pcVar2,0x14,0,0,0);
  if ((iVar1 != 0) || (iVar1 = FUN_41da72dc(pcVar2,0,0,2), iVar1 != 0)) {
    return (char *)0x0;
  }
  if (__s == (char *)0x0) {
    DAT_41e62afc = *(undefined4 *)pcVar2;
    DAT_41e62b00 = *(undefined4 *)(pcVar2 + 4);
    DAT_41e62b04 = *(undefined4 *)(pcVar2 + 8);
    DAT_41e62b08 = *(undefined4 *)(pcVar2 + 0xc);
    DAT_41e62b0c = *(undefined4 *)(pcVar2 + 0x10);
    return (char *)&DAT_41e62afc;
  }
  return __s;
}
