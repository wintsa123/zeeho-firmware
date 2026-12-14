// 功能：实现 wcsncmp：处理相关业务逻辑；操作全局量 LAB_41dd02cc、LAB_41dd0302，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wcsncmp
// 地址：0x41dd024c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int wcsncmp(wchar_t *__s1,wchar_t *__s2,size_t __n)

{
  int iVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  uint uVar4;
  wchar_t wVar5;
  wchar_t wVar6;
  bool bVar7;

  if (3 < __n) {
    uVar4 = __n >> 2;
    pwVar2 = __s1;
    pwVar3 = __s2;
    do {
      __s2 = pwVar3 + 4;
      __s1 = pwVar2 + 4;
      wVar5 = *pwVar2;
      wVar6 = *pwVar3;
      if (wVar5 == L'\0' || wVar5 != wVar6) {
LAB_41dd02cc:
        bVar7 = (uint)wVar6 <= (uint)wVar5;
        if ((uint)wVar5 <= (uint)wVar6) goto LAB_41dd0302;
        goto LAB_41dd02d0;
      }
      wVar5 = pwVar2[1];
      wVar6 = pwVar3[1];
      if (wVar5 == L'\0' || wVar5 != wVar6) goto LAB_41dd02cc;
      wVar5 = pwVar2[2];
      wVar6 = pwVar3[2];
      if (wVar5 == L'\0' || wVar5 != wVar6) goto LAB_41dd02cc;
      wVar5 = pwVar2[3];
      wVar6 = pwVar3[3];
      if (wVar5 == L'\0' || wVar5 != wVar6) goto LAB_41dd02cc;
      uVar4 = uVar4 - 1;
      pwVar2 = __s1;
      pwVar3 = __s2;
    } while (uVar4 != 0);
    __n = __n & 3;
  }
  if (__n == 0) {
    iVar1 = 0;
  }
  else {
    pwVar2 = __s2;
    while( true ) {
      wVar5 = *__s1;
      pwVar3 = pwVar2 + 1;
      wVar6 = *pwVar2;
      if (wVar5 == L'\0' || wVar5 != wVar6) break;
      __s1 = __s1 + 1;
      pwVar2 = pwVar3;
      if (__s2 + __n == pwVar3) {
        return 0;
      }
    }
    bVar7 = (uint)wVar6 <= (uint)wVar5;
    if ((uint)wVar5 <= (uint)wVar6) {
LAB_41dd0302:
      if (bVar7) {
        iVar1 = 0;
      }
      else {
        iVar1 = -1;
      }
      return iVar1;
    }
LAB_41dd02d0:
    iVar1 = 1;
  }
  return iVar1;
}
