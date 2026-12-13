// 功能：功能未能确认；函数体调用了 FUN_00269e58。
// 名称：do_length
// 地址：0x269ec8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::codecvt<char16_t, char, __mbstate_t>::do_length(__mbstate_t&, char const*, char const*,
   unsigned int) const */

int __thiscall
std::codecvt<char16_t,char,__mbstate_t>::do_length
          (codecvt<char16_t,char,__mbstate_t> *this,__mbstate_t *param_1,char *param_2,char *param_3
          ,uint param_4)

{
  int iVar1;

  iVar1 = FUN_00269e58(param_2,param_3,param_4,0x10ffff,0);
  return iVar1 - (int)param_2;
}
