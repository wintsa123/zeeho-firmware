// 功能：功能未能确认；可见返回表达式 uVar2 - uVar1。
// 名称：strcasecmp
// 地址：0xc05334a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int strcasecmp(char *__s1,char *__s2)

{
  uint uVar1;
  uint uVar2;

  do {
    uVar2 = (uint)(byte)*__s1;
    uVar1 = (uint)(byte)*__s2;
    if ((int)((uint)(byte)(&DAT_c06e3e60)[uVar2] << 0x1f) < 0) {
      uVar2 = uVar2 + 0x20 & 0xff;
    }
    if (((&DAT_c06e3e60)[uVar1] & 1) != 0) {
      uVar1 = uVar1 + 0x20 & 0xff;
    }
    __s1 = __s1 + 1;
    __s2 = __s2 + 1;
  } while (uVar2 != 0 && uVar2 == uVar1);
  return uVar2 - uVar1;
}
