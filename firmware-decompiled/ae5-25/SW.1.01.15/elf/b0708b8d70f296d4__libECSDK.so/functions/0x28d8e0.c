// 功能：wstring：查找指定内容。
// 名称：find
// 地址：0x28d8e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::find(wchar_t const*, unsigned int, unsigned int) const */

uint __thiscall
std::__cxx11::wstring::find(wstring *this,wchar_t *param_1,uint param_2,uint param_3)

{
  wchar_t *pwVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  uint uVar4;
  wchar_t __c;
  int iVar5;

  uVar4 = *(uint *)(this + 4);
  if (param_3 == 0) {
    if (uVar4 < param_2) {
      param_2 = 0xffffffff;
    }
    return param_2;
  }
  if (param_2 < uVar4) {
    iVar5 = *(int *)this;
    __c = *param_1;
    pwVar1 = (wchar_t *)(iVar5 + param_2 * 4);
    if (param_3 <= uVar4 - param_2) {
      __n = (1 - param_3) + (uVar4 - param_2);
      if (__n != 0) {
        while (pwVar1 = wmemchr(pwVar1,__c,__n), pwVar1 != (wchar_t *)0x0) {
          iVar2 = wmemcmp(pwVar1,param_1,param_3);
          if (iVar2 == 0) {
            return (int)pwVar1 - iVar5 >> 2;
          }
          pwVar1 = pwVar1 + 1;
          uVar3 = (int)((iVar5 + uVar4 * 4) - (int)pwVar1) >> 2;
          if (uVar3 < param_3) {
            return 0xffffffff;
          }
          __n = (1 - param_3) + uVar3;
          if (__n == 0) {
            return 0xffffffff;
          }
        }
      }
    }
  }
  return 0xffffffff;
}
