// 功能：功能未能确认；可见返回表达式 uVar3 - uVar4。
// 名称：strncasecmp
// 地址：0xc0533a88
// 组件：Linux
// 反编译器：Ghidra 12.2

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  byte *pbVar2;
  byte *pbVar1;
  uint uVar3;
  uint uVar4;

  if (__n == 0) {
    return 0;
  }
  pbVar2 = (byte *)__s1;
  do {
    pbVar1 = pbVar2 + 1;
    uVar3 = (uint)*pbVar2;
    uVar4 = (uint)(byte)*__s2;
    if (uVar4 == 0 || uVar3 == 0) goto LAB_c0533ad6;
    if (uVar3 != uVar4) {
      if (((&DAT_c06e3e60)[uVar3] & 1) == 0) {
        if (-1 < (int)((uint)(byte)(&DAT_c06e3e60)[uVar4] << 0x1f)) goto LAB_c0533ad6;
LAB_c0533ad2:
        uVar4 = uVar4 + 0x20 & 0xff;
      }
      else {
        uVar3 = uVar3 + 0x20 & 0xff;
        if ((int)((uint)(byte)(&DAT_c06e3e60)[uVar4] << 0x1f) < 0) goto LAB_c0533ad2;
      }
      if (uVar4 != uVar3) {
LAB_c0533ad6:
        return uVar3 - uVar4;
      }
    }
    pbVar2 = pbVar1;
    __s2 = __s2 + 1;
    if (pbVar1 == (byte *)(__s1 + __n)) {
      return 0;
    }
  } while( true );
}
