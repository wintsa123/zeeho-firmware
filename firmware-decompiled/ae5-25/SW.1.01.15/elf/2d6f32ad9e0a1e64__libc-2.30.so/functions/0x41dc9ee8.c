// 功能：实现 strverscmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0x41e45bdc、0x41e45bdd，返回处理结果。
// 名称：strverscmp
// 地址：0x41dc9ee8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int strverscmp(char *__s1,char *__s2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  if (__s1 == __s2) {
    return 0;
  }
  uVar3 = (uint)(byte)*__s1;
  uVar8 = (uint)(byte)*__s2;
  uVar4 = (uint)(uVar3 == 0x30);
  if (uVar3 - 0x30 < 10) {
    uVar4 = uVar4 + 1;
  }
  iVar2 = uVar3 - uVar8;
  while( true ) {
    __s2 = __s2 + 1;
    __s1 = __s1 + 1;
    if (iVar2 != 0) {
      iVar6 = uVar4 * 3 + 0x41e45bdc;
      if (uVar8 - 0x30 < 10) {
        iVar6 = uVar4 * 3 + 0x41e45bdd;
      }
      iVar7 = (int)*(char *)(iVar6 + (uint)(uVar8 == 0x30));
      iVar6 = iVar2;
      if ((iVar7 != 2) && (iVar6 = iVar7, iVar7 == 3)) {
        do {
          if (9 < (byte)*__s1 - 0x30) {
            if ((byte)*__s2 - 0x30 < 10) {
              return -1;
            }
            return iVar2;
          }
          bVar1 = *__s2;
          __s2 = __s2 + 1;
          __s1 = __s1 + 1;
        } while (bVar1 - 0x30 < 10);
        iVar6 = 1;
      }
      return iVar6;
    }
    if (uVar3 == 0) break;
    uVar3 = (uint)(byte)*__s1;
    uVar8 = (uint)(byte)*__s2;
    uVar5 = (uint)(uVar3 == 0x30);
    if (uVar3 - 0x30 < 10) {
      uVar5 = uVar5 + 1;
    }
    uVar4 = uVar5 + *(byte *)((int)&UINT_41e3fa14 + uVar4);
    iVar2 = uVar3 - uVar8;
  }
  return 0;
}
