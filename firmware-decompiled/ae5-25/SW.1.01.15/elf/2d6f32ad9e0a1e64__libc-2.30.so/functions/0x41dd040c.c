// 功能：实现 wcsstr：处理相关业务逻辑；操作全局量 LAB_41dd0424、LAB_41dd0452，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wcsstr
// 地址：0x41dd040c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wcsstr(wchar_t *__haystack,wchar_t *__needle)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  wchar_t wVar4;
  wchar_t wVar5;

  wVar5 = *__needle;
  if (wVar5 != L'\0') {
    __haystack = __haystack + -1;
    do {
      pwVar3 = __haystack;
      __haystack = pwVar3 + 1;
      if (*__haystack == L'\0') goto LAB_41dd0424;
    } while (wVar5 != *__haystack);
    if (__needle[1] != L'\0') {
      wVar4 = pwVar3[2];
      pwVar3 = pwVar3 + 2;
      if (wVar4 == L'\0') {
LAB_41dd0424:
        __haystack = (wchar_t *)0x0;
      }
      else {
        do {
          if (__needle[1] != wVar4) goto LAB_41dd0452;
          wVar4 = __needle[2];
          if (__haystack[2] == wVar4) {
            pwVar3 = __needle + 2;
            pwVar2 = __haystack;
            do {
              if (wVar4 == L'\0') {
                return __haystack;
              }
              wVar4 = pwVar3[1];
              if (pwVar2[3] != wVar4) break;
              if (wVar4 == L'\0') {
                return __haystack;
              }
              pwVar1 = pwVar2 + 4;
              pwVar3 = pwVar3 + 2;
              wVar4 = *pwVar3;
              pwVar2 = pwVar2 + 2;
            } while (*pwVar1 == wVar4);
          }
          if (wVar4 == L'\0') {
            return __haystack;
          }
          do {
            if (__haystack[1] == L'\0') goto LAB_41dd0424;
            if (wVar5 == __haystack[1]) {
              __haystack = __haystack + 1;
              break;
            }
            wVar4 = __haystack[2];
            pwVar3 = __haystack + 2;
            if (wVar4 == L'\0') goto LAB_41dd0424;
LAB_41dd0452:
            __haystack = pwVar3;
          } while (wVar4 != wVar5);
          wVar4 = __haystack[1];
          pwVar3 = __haystack + 1;
        } while (wVar4 != L'\0');
        __haystack = (wchar_t *)0x0;
      }
    }
  }
  return __haystack;
}
