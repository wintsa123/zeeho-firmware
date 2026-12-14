// 功能：实现 do_out：处理相关业务逻辑；调用 __uselocale、wmemchr、wcsnrtombs、wcrtomb、memcpy，操作全局量 LAB_41cb24e6，根据条件分支处理，包含循环遍历。
// 名称：do_out
// 地址：0x41cb2430
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<wchar_t, char, __mbstate_t>::do_out(__mbstate_t&, wchar_t const*, wchar_t const*,
   wchar_t const*&, char*, char*, char*&) const */

undefined4 __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_out
          (codecvt<wchar_t,char,__mbstate_t> *this,__mbstate_t *param_1,wchar_t *param_2,
          wchar_t *param_3,wchar_t **param_4,char *param_5,char *param_6,char **param_7)

{
  undefined4 uVar1;
  wchar_t *pwVar2;
  size_t sVar3;
  char *pcVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  mbstate_t local_40;
  char acStack_38 [20];

  local_40.__count = param_1->__count;
  local_40.__value.__wch = (param_1->__value).__wch;
  uVar1 = __uselocale(*(undefined4 *)(this + 8));
  *param_4 = param_2;
  *param_7 = param_5;
  if ((param_2 < param_3) && (param_5 < param_6)) {
    while( true ) {
      sVar3 = (int)param_3 - (int)param_2 >> 2;
      pwVar2 = wmemchr(param_2,L'\0',sVar3);
      if (pwVar2 == (wchar_t *)0x0) {
        pwVar2 = param_3;
      }
      else {
        sVar3 = (int)pwVar2 - (int)param_2 >> 2;
      }
      sVar3 = wcsnrtombs(param_5,param_4,sVar3,(int)param_6 - (int)param_5,param_1);
      if (sVar3 == 0xffffffff) {
        if (param_2 < *param_4) {
          pcVar4 = *param_7;
          do {
            pwVar6 = param_2 + 1;
            sVar3 = wcrtomb(pcVar4,*param_2,&local_40);
            pwVar2 = *param_4;
            pcVar4 = *param_7 + sVar3;
            *param_7 = pcVar4;
            param_2 = pwVar6;
          } while (pwVar6 < pwVar2);
        }
        uVar5 = 2;
        param_1->__count = local_40.__count;
        (param_1->__value).__wch = local_40.__value.__wch;
        goto LAB_41cb24e6;
      }
      if (*param_4 != (wchar_t *)0x0 && *param_4 < pwVar2) {
        uVar5 = 1;
        *param_7 = *param_7 + sVar3;
        goto LAB_41cb24e6;
      }
      pcVar4 = *param_7;
      *param_4 = pwVar2;
      *param_7 = pcVar4 + sVar3;
      if (param_3 <= pwVar2) break;
      local_40.__count = param_1->__count;
      local_40.__value.__wch = (param_1->__value).__wch;
      sVar3 = wcrtomb(acStack_38,*pwVar2,&local_40);
      if ((uint)((int)param_6 - (int)*param_7) < sVar3) {
        uVar5 = 1;
        goto LAB_41cb24e6;
      }
      memcpy(*param_7,acStack_38,sVar3);
      param_1->__count = local_40.__count;
      (param_1->__value).__wch = local_40.__value.__wch;
      param_2 = *param_4 + 1;
      param_5 = *param_7 + sVar3;
      *param_7 = param_5;
      *param_4 = param_2;
      if ((param_3 <= param_2) || (param_6 <= param_5)) break;
    }
  }
  uVar5 = 0;
LAB_41cb24e6:
  __uselocale(uVar1);
  return uVar5;
}
