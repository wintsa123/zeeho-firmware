// 功能：实现 do_in：处理相关业务逻辑；调用 __uselocale、memchr、mbsnrtowcs、mbrtowc，操作全局量 LAB_00297c5e、LAB_00297d00，根据条件分支处理，包含循环遍历。
// 名称：do_in
// 地址：0x297c2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::codecvt<wchar_t, char, __mbstate_t>::do_in(__mbstate_t&, char const*, char const*, char
   const*&, wchar_t*, wchar_t*, wchar_t*&) const */

wchar_t __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_in
          (codecvt<wchar_t,char,__mbstate_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4,wchar_t *param_5,wchar_t *param_6,wchar_t **param_7)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  wchar_t *pwVar4;
  wchar_t wVar5;
  size_t sVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  mbstate_t local_30;

  wVar5 = L'\0';
  local_30.__count = param_1->__count;
  local_30.__value.__wch = (param_1->__value).__wch;
  uVar1 = __uselocale(*(undefined4 *)(this + 8));
  *param_4 = param_2;
  *param_7 = param_5;
LAB_00297c5e:
  do {
    if ((param_3 <= param_2) || (pwVar8 = *param_7, wVar5 != L'\0' || param_6 <= pwVar8)) {
LAB_00297d00:
      __uselocale(uVar1);
      return wVar5;
    }
    while( true ) {
      sVar6 = (int)param_3 - (int)param_2;
      pcVar2 = memchr(param_2,0,sVar6);
      if (pcVar2 == (char *)0x0) {
        sVar3 = sVar6;
        pcVar2 = param_3;
      }
      else {
        sVar3 = (int)pcVar2 - (int)param_2;
      }
      sVar3 = mbsnrtowcs(pwVar8,param_4,sVar3,(int)param_6 - (int)pwVar8 >> 2,param_1);
      if (sVar3 == 0xffffffff) break;
      param_2 = *param_4;
      pwVar7 = *param_7;
      wVar5 = (wchar_t)(param_2 != (char *)0x0 && param_2 < pcVar2);
      pwVar4 = pwVar7 + sVar3;
      if (param_2 != (char *)0x0 && param_2 < pcVar2) {
        *param_7 = pwVar4;
        wVar5 = L'\x01';
        goto LAB_00297c5e;
      }
      *param_4 = pcVar2;
      *param_7 = pwVar4;
      if (param_3 <= pcVar2) goto LAB_00297d18;
      pwVar8 = pwVar4 + 1;
      param_2 = pcVar2 + 1;
      if (param_6 <= pwVar4) {
        wVar5 = L'\x01';
        goto LAB_00297d00;
      }
      local_30.__count = param_1->__count;
      local_30.__value.__wch = (param_1->__value).__wch;
      *param_4 = param_2;
      *param_7 = pwVar8;
      pwVar7[sVar3] = wVar5;
      if ((param_3 <= param_2) || (param_6 <= pwVar8)) goto LAB_00297d00;
    }
    pwVar8 = *param_7;
    while (sVar6 = mbrtowc(pwVar8,param_2,sVar6,&local_30), 1 < sVar6 + 2) {
      param_2 = param_2 + sVar6;
      sVar6 = (int)param_3 - (int)param_2;
      pwVar8 = *param_7 + 1;
      *param_7 = pwVar8;
    }
    wVar5 = L'\x02';
    *param_4 = param_2;
    param_1->__count = local_30.__count;
    (param_1->__value).__wch = local_30.__value.__wch;
    param_2 = *param_4;
  } while( true );
LAB_00297d18:
  param_2 = pcVar2;
  goto LAB_00297c5e;
}
