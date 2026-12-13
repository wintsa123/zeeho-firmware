// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、mbrtowc 的调用。
// 名称：FUN_0002b590
// 地址：0x2b590
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

size_t FUN_0002b590(char *param_1,int *param_2)

{
  size_t sVar1;
  int iVar2;
  wchar_t local_14 [2];

  sVar1 = __ctype_get_mb_cur_max();
  sVar1 = mbrtowc(local_14,param_1,sVar1,(mbstate_t *)0x0);
  iVar2 = wcwidth(local_14[0]);
  *param_2 = iVar2;
  return sVar1;
}
