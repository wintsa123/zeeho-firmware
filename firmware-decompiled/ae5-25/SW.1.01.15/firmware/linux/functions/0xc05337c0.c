// 功能：功能未能确认；可见循环处理逻辑。
// 名称：bcmp
// 地址：0xc05337c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int bcmp(void *__s1,void *__s2,size_t __n)

{
  byte *pbVar1;
  byte *pbVar2;

  if (__n == 0) {
    return 0;
  }
  pbVar1 = (byte *)((int)__s1 + -1);
  pbVar2 = (byte *)((int)__s2 + -1);
  do {
    pbVar1 = pbVar1 + 1;
    pbVar2 = pbVar2 + 1;
    if ((uint)*pbVar1 - (uint)*pbVar2 != 0) {
      return (uint)*pbVar1 - (uint)*pbVar2;
    }
  } while (pbVar1 != (byte *)((__n - 1) + (int)__s1));
  return 0;
}
