// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mbstowcs、malloc、free、strcpy、iswprint，使用字符串 "..."，并访问全局量 LAB_00015c1a，根据条件分支处理。
// 名称：FUN_00015b94
// 地址：0x15b94
// 组件：unzip
// 反编译器：Ghidra 12.2

char * FUN_00015b94(char *param_1,char *param_2)

{
  size_t sVar1;
  wchar_t *__pwcs;
  wchar_t *__pwcs_00;
  int iVar2;
  char *__s;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  wchar_t wVar8;
  wchar_t __wc;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  char *pcVar11;
  wchar_t *pwVar12;

  sVar1 = mbstowcs((wchar_t *)0x0,param_1,0);
  sVar1 = sVar1 + 1;
  __pwcs = malloc(sVar1 * 4);
  if (__pwcs != (wchar_t *)0x0) {
    __pwcs_00 = malloc(sVar1 * 8);
    if (__pwcs_00 == (wchar_t *)0x0) {
      free(__pwcs);
      strcpy(param_2,param_1);
      return param_2;
    }
    mbstowcs(__pwcs,param_1,sVar1);
    if (*__pwcs == L'\0') {
      pwVar9 = __pwcs_00;
    }
    else {
      __wc = *__pwcs;
      pwVar10 = __pwcs_00;
      pwVar12 = __pwcs;
      do {
        while (iVar2 = iswprint(__wc), iVar2 != 0) {
          *pwVar10 = __wc;
          pwVar12 = pwVar12 + 1;
          __wc = *pwVar12;
          pwVar9 = pwVar10 + 1;
          pwVar10 = pwVar10 + 1;
          if (*pwVar12 == L'\0') goto LAB_00015c1a;
        }
        pwVar9 = pwVar10;
        if ((uint)__wc < 0x20) {
          pwVar9 = pwVar10 + 2;
          *pwVar10 = L'^';
          pwVar10[1] = __wc + L'@';
        }
        pwVar12 = pwVar12 + 1;
        wVar8 = *pwVar12;
        if (0x1f < (uint)__wc) {
          pwVar9 = pwVar10 + 1;
          *pwVar10 = L'?';
        }
        __wc = wVar8;
        pwVar10 = pwVar9;
      } while (wVar8 != L'\0');
    }
LAB_00015c1a:
    *pwVar9 = L'\0';
    sVar1 = wcstombs((char *)0x0,__pwcs_00,0);
    __s = malloc(sVar1 + 1);
    if (__s != (char *)0x0) {
      sVar3 = __ctype_get_mb_cur_max();
      wcstombs(__s,__pwcs_00,sVar3 * sVar1 + 1);
      cVar7 = *__s;
      if (cVar7 == '\0') {
        pcVar6 = param_2;
      }
      else {
        pcVar4 = (char *)0x0;
        pcVar5 = param_2;
        pcVar11 = __s;
        do {
          pcVar6 = pcVar4;
          if ((((param_2 + 0x3ffc <= pcVar5) && (pcVar6 = pcVar5, pcVar4 != (char *)0x0)) ||
              (pcVar4 = pcVar6, pcVar4 != (char *)0x0)) && (param_2 + 0x3ffd < pcVar5)) {
            builtin_strncpy(pcVar4,"...",4);
            goto LAB_00015c9e;
          }
          *pcVar5 = cVar7;
          pcVar11 = pcVar11 + 1;
          cVar7 = *pcVar11;
          pcVar6 = pcVar5 + 1;
          pcVar5 = pcVar5 + 1;
        } while (cVar7 != '\0');
      }
      *pcVar6 = '\0';
LAB_00015c9e:
      free(__pwcs);
      free(__pwcs_00);
      free(__s);
      return param_2;
    }
    free(__pwcs);
    free(__pwcs_00);
  }
  strcpy(param_2,param_1);
  return param_2;
}
