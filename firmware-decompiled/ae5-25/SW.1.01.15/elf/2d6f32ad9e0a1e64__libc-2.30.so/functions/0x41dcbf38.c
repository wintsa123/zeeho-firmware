// 功能：实现 memfrob：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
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
