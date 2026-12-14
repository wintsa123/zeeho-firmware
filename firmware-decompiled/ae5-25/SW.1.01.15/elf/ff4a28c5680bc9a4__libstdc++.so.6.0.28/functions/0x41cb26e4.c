// 功能：实现 do_length：检查条件或比较数据并返回判断结果；调用 __uselocale、memchr、mbsnrtowcs、mbrtowc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：do_length
// 地址：0x41cb26e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<wchar_t, char, __mbstate_t>::do_length(__mbstate_t&, char const*, char const*,
   unsigned int) const */

char * __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_length
          (codecvt<wchar_t,char,__mbstate_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          uint param_4)

{
  int iVar1;
  mbstate_t *__p;
  char **__src;
  wchar_t *__dst;
  char *pcVar2;
  size_t sVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  size_t sVar7;
  wchar_t awStack_50 [4];
  mbstate_t *local_40;
  char **local_3c;
  wchar_t *local_38;
  char *local_34;
  mbstate_t local_30;

  local_30.__count = param_1->__count;
  local_30.__value.__wch = (param_1->__value).__wch;
  local_40 = &local_30;
  local_34 = param_2;
  awStack_50[3] = __uselocale(*(undefined4 *)(this + 8));
  iVar1 = -(param_4 * 4 + 7 & 0xfffffff8);
  local_38 = (wchar_t *)((int)awStack_50 + iVar1 + 8);
  if (param_4 == 0 || param_3 <= local_34) {
    pcVar6 = (char *)0x0;
  }
  else {
    pcVar6 = (char *)0x0;
    local_3c = &local_34;
    do {
      pcVar5 = local_34;
      sVar7 = (int)param_3 - (int)local_34;
      pcVar2 = memchr(local_34,0,sVar7);
      __dst = local_38;
      __src = local_3c;
      if (pcVar2 == (char *)0x0) {
        pcVar2 = param_3;
      }
      else {
        sVar7 = (int)pcVar2 - (int)pcVar5;
      }
      *(__mbstate_t **)((int)awStack_50 + iVar1) = param_1;
      sVar3 = mbsnrtowcs(__dst,__src,sVar7,param_4,*(mbstate_t **)((int)awStack_50 + iVar1));
      __p = local_40;
      if (sVar3 == 0xffffffff) {
        local_34 = pcVar5;
        while (sVar7 = mbrtowc((wchar_t *)0x0,local_34,(int)param_3 - (int)local_34,__p),
              sVar7 < 0xfffffffe) {
          local_34 = local_34 + sVar7;
        }
        uVar4 = (local_40->__value).__wch;
        pcVar6 = local_34 + ((int)pcVar6 - (int)pcVar5);
        param_1->__count = local_40->__count;
        (param_1->__value).__wch = uVar4;
        break;
      }
      if (local_34 == (char *)0x0) {
        local_34 = pcVar2;
      }
      else {
        sVar7 = (int)local_34 - (int)pcVar5;
      }
      pcVar6 = pcVar6 + sVar7;
      if (param_3 <= local_34) break;
      pcVar5 = local_34 + 1;
      if (param_4 - sVar3 == 0) break;
      param_4 = (param_4 - sVar3) - 1;
      uVar4 = (param_1->__value).__wch;
      pcVar6 = pcVar6 + 1;
      local_40->__count = param_1->__count;
      (local_40->__value).__wch = uVar4;
      local_34 = pcVar5;
    } while (pcVar5 < param_3 && param_4 != 0);
  }
  __uselocale(awStack_50[3]);
  return pcVar6;
}
