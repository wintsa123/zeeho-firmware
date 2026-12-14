// 功能：实现 __convert_from_v：转换、编码或序列化数据；调用 std::__convert_from_v、__uselocale、vsnprintf，返回处理结果。
// 名称：__convert_from_v
// 地址：0x41cd0784
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__convert_from_v(__locale_struct* const&, char*, int, char const*, ...) */

int std::__convert_from_v(__locale_struct **param_1,char *param_2,int param_3,char *param_4,...)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uStack00000000;

  uVar1 = __uselocale(*param_1);
  iVar2 = vsnprintf(param_2,param_3,param_4,&uStack00000000);
  __uselocale(uVar1);
  return iVar2;
}
