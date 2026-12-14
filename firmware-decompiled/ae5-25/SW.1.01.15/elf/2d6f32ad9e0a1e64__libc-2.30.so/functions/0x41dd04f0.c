// 功能：实现 wmemcmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wmemcmp
// 地址：0x41dd04f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int wmemcmp(wchar_t *__s1,wchar_t *__s2,size_t __n)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;

  do {
    if (__n < 4) {
      if (__n != 0) {
        bVar5 = (uint)*__s2 <= (uint)*__s1;
        bVar4 = *__s1 == *__s2;
        if (!bVar4) break;
        if (__n != 1) {
          bVar5 = (uint)__s2[1] <= (uint)__s1[1];
          bVar4 = __s1[1] == __s2[1];
          if (!bVar4) break;
          if (__n != 2) {
            bVar5 = (uint)__s2[2] <= (uint)__s1[2];
            bVar4 = __s1[2] == __s2[2];
            if (!bVar4) break;
          }
        }
      }
      return 0;
    }
    __n = __n - 4;
    bVar5 = (uint)*__s2 <= (uint)*__s1;
    bVar4 = *__s1 == *__s2;
    if (!bVar4) break;
    bVar5 = (uint)__s2[1] <= (uint)__s1[1];
    bVar4 = __s1[1] == __s2[1];
    if (!bVar4) break;
    bVar5 = (uint)__s2[2] <= (uint)__s1[2];
    bVar4 = __s1[2] == __s2[2];
    if (!bVar4) break;
    pwVar1 = __s1 + 3;
    pwVar2 = __s2 + 3;
    bVar5 = (uint)*pwVar2 <= (uint)*pwVar1;
    bVar4 = false;
    __s1 = __s1 + 4;
    __s2 = __s2 + 4;
  } while (*pwVar1 == *pwVar2);
  if (bVar5 && !bVar4) {
    iVar3 = 1;
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}
