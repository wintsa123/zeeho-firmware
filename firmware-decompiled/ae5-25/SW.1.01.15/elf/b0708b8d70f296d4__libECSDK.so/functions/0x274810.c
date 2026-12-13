// 功能：功能未能确认；可见对 wmemcpy、wmemset 的调用。
// 名称：_S_pad
// 地址：0x274810
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__pad<wchar_t, std::char_traits<wchar_t> >::_S_pad(std::ios_base&, wchar_t, wchar_t*,
   wchar_t const*, int, int) */

void std::__pad<wchar_t,std::char_traits<wchar_t>>::_S_pad
               (ios_base *param_1,wchar_t param_2,wchar_t *param_3,wchar_t *param_4,int param_5,
               int param_6)

{
  ctype *pcVar1;
  wchar_t wVar2;
  size_t __n;

  __n = param_5 - param_6;
  if ((*(uint *)(param_1 + 0xc) & 0xb0) == 0x20) {
    if (param_6 != 0) {
      wmemcpy(param_3,param_4,param_6);
    }
    if (__n != 0) {
      wmemset(param_3 + param_6,param_2,__n);
      return;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0xc) & 0xb0) == 0x10) {
      pcVar1 = use_facet<std::ctype<wchar_t>>((locale *)(param_1 + 0x6c));
      wVar2 = (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x2d);
      if ((*param_4 == wVar2) ||
         (wVar2 = (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x2b), *param_4 == wVar2)) {
        *param_3 = wVar2;
        param_4 = param_4 + 1;
        param_6 = param_6 - 1;
        param_3 = param_3 + 1;
      }
      else {
        wVar2 = (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x30);
        if ((1 < param_6 && *param_4 == wVar2) &&
           ((wVar2 = (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x78), param_4[1] == wVar2 ||
            (wVar2 = (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x58), param_4[1] == wVar2)))) {
          param_6 = param_6 - 2;
          *param_3 = *param_4;
          param_3[1] = param_4[1];
          param_4 = param_4 + 2;
          param_3 = param_3 + 2;
        }
      }
    }
    if (__n != 0) {
      wmemset(param_3,param_2,__n);
    }
    if (param_6 != 0) {
      wmemcpy(param_3 + __n,param_4,param_6);
      return;
    }
  }
  return;
}
