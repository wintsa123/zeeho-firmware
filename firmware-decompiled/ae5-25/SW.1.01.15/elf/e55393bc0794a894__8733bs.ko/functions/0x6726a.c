// 功能：功能未能确认；可见对 vmalloc、__memzero 的调用。
// 名称：_rtw_zvmalloc
// 地址：0x6726a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int _rtw_zvmalloc(int param_1)

{
  int iVar1;

  iVar1 = vmalloc();
  if (param_1 != 0 && iVar1 != 0) {
    __memzero(iVar1,param_1);
  }
  return iVar1;
}
