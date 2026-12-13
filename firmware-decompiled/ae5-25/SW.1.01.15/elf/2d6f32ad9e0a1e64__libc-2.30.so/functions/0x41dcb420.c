// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：strcasecmp
// 地址：0x41dcb420
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__s2 == __s1) {
    return 0;
  }
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pbVar3 = (byte *)(__s1 + -1);
  do {
    pbVar3 = pbVar3 + 1;
    iVar1 = *(int *)(*(int *)(*piVar2 + 0x38) + (uint)*pbVar3 * 4) -
            *(int *)(*(int *)(*piVar2 + 0x38) + (uint)(byte)*__s2 * 4);
    if (iVar1 != 0) {
      return iVar1;
    }
    __s2 = __s2 + 1;
  } while (*pbVar3 != 0);
  return 0;
}
