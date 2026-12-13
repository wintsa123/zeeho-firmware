// 功能：功能未能确认；可见循环处理逻辑。
// 名称：memfrob
// 地址：0x41dcbf38
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * memfrob(void *__s,size_t __n)

{
  byte *pbVar2;
  byte *pbVar1;

  if (__n != 0) {
    pbVar2 = __s;
    do {
      pbVar1 = pbVar2 + 1;
      *pbVar2 = *pbVar2 ^ 0x2a;
      pbVar2 = pbVar1;
    } while (pbVar1 != (byte *)(__n + (int)__s));
  }
  return __s;
}
