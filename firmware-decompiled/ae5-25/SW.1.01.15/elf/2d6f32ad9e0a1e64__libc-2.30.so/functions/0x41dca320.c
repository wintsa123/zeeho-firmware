// 功能：在给定长度内比较字符串。
// 名称：strncmp
// 地址：0x41dca320
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int strncmp(char *__s1,char *__s2,size_t __n)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;

  if (__n < 4) {
    uVar5 = 0;
    uVar3 = 0;
  }
  else {
    pbVar4 = (byte *)(__s1 + 4);
    pbVar2 = pbVar4;
    pbVar1 = (byte *)__s2;
    do {
      __s1 = (char *)pbVar2;
      __s2 = (char *)(pbVar1 + 4);
      uVar3 = (uint)(byte)__s1[-4];
      uVar5 = (uint)*pbVar1;
      if (uVar3 == 0 || uVar3 != uVar5) {
LAB_41dca3a8:
        return uVar3 - uVar5;
      }
      uVar3 = (uint)(byte)__s1[-3];
      uVar5 = (uint)pbVar1[1];
      if (uVar3 == 0 || uVar3 != uVar5) goto LAB_41dca3a8;
      uVar3 = (uint)(byte)__s1[-2];
      uVar5 = (uint)pbVar1[2];
      if (uVar3 == 0 || uVar3 != uVar5) goto LAB_41dca3a8;
      uVar3 = (uint)(byte)__s1[-1];
      uVar5 = (uint)pbVar1[3];
      if (uVar3 == 0 || uVar3 != uVar5) goto LAB_41dca3d6;
      pbVar2 = (byte *)(__s1 + 4);
      pbVar1 = (byte *)__s2;
    } while ((byte *)(__s1 + 4) != pbVar4 + (__n & 0xfffffffc));
    __n = __n & 3;
  }
  if (__n != 0) {
    pbVar1 = (byte *)__s2;
    do {
      uVar3 = (uint)(byte)*__s1;
      pbVar2 = pbVar1 + 1;
      uVar5 = (uint)*pbVar1;
      if (uVar3 == 0 || uVar3 != uVar5) break;
      __s1 = __s1 + 1;
      pbVar1 = pbVar2;
    } while ((byte *)(__s2 + __n) != pbVar2);
  }
LAB_41dca3d6:
  return uVar3 - uVar5;
}
