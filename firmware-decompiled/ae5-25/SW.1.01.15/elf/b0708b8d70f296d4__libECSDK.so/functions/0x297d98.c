// 功能：实现 do_length：检查条件或比较数据并返回判断结果；调用 __uselocale、memchr、mbsnrtowcs、mbrtowc，操作全局量 LAB_00297de0，根据条件分支处理，包含循环遍历。
// 名称：do_length
// 地址：0x297d98
// 组件：libECSDK.so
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
  wchar_t *__dst;
  char **__src;
  char *pcVar2;
  size_t sVar3;
  uint uVar4;
  char *__s;
  size_t __nmc;
  size_t sVar5;
  char *pcVar6;
  wchar_t awStack_58 [4];
  mbstate_t *local_48;
  wchar_t *local_44;
  __mbstate_t *local_40;
  char **local_3c;
  char *local_38;
  char *local_34;
  mbstate_t local_30;
  undefined1 auStack_28 [4];

  local_48 = &local_30;
  local_30.__count = param_1->__count;
  local_30.__value.__wch = (param_1->__value).__wch;
  local_3c = (char **)auStack_28;
  pcVar6 = (char *)0x0;
  local_40 = param_1;
  local_34 = param_2;
  awStack_58[3] = __uselocale(*(undefined4 *)(this + 8));
  local_3c = (char **)((int)local_3c + -0xc);
  iVar1 = -(param_4 * 4 + 0xe & 0xfffffff8);
  local_44 = (wchar_t *)((int)awStack_58 + iVar1 + 8);
  __s = *local_3c;
LAB_00297de0:
  if (param_4 != 0 && __s < param_3) {
    sVar5 = (int)param_3 - (int)__s;
    pcVar2 = memchr(__s,0,sVar5);
    __src = local_3c;
    __dst = local_44;
    local_38 = __s;
    if (pcVar2 == (char *)0x0) {
      __nmc = sVar5;
      pcVar2 = param_3;
    }
    else {
      __nmc = (int)pcVar2 - (int)__s;
    }
    *(__mbstate_t **)((int)awStack_58 + iVar1) = local_40;
    sVar3 = mbsnrtowcs(__dst,__src,__nmc,param_4,*(mbstate_t **)((int)awStack_58 + iVar1));
    __p = local_48;
    if (sVar3 != 0xffffffff) {
      if (local_34 == (char *)0x0) {
        local_34 = pcVar2;
      }
      else {
        __nmc = (int)local_34 - (int)local_38;
      }
      pcVar6 = pcVar6 + __nmc;
      param_4 = param_4 - sVar3;
      __s = local_34;
      if ((local_34 < param_3) && (param_4 != 0)) {
        __s = local_34 + 1;
        pcVar6 = pcVar6 + 1;
        param_4 = param_4 - 1;
        uVar4 = (local_40->__value).__wch;
        local_48->__count = local_40->__count;
        (local_48->__value).__wch = uVar4;
        local_34 = __s;
      }
      goto LAB_00297de0;
    }
    local_34 = __s;
    while (sVar5 = mbrtowc((wchar_t *)0x0,local_34,sVar5,__p), 1 < sVar5 + 2) {
      local_34 = local_34 + sVar5;
      sVar5 = (int)param_3 - (int)local_34;
    }
    uVar4 = (local_48->__value).__wch;
    pcVar6 = local_34 + ((int)pcVar6 - (int)local_38);
    local_40->__count = local_48->__count;
    (local_40->__value).__wch = uVar4;
  }
  __uselocale(awStack_58[3]);
  return pcVar6;
}
