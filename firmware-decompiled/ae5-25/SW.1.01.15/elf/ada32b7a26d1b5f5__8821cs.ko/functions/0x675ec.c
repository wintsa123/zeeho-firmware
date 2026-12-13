// 功能：功能未能确认；可见对 dbg_rtw_malloc、_rtw_memcpy 的调用。
// 名称：os_memdup
// 地址：0x675ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int os_memdup(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = dbg_rtw_malloc(param_2,1,"os_memdup",0x1b);
  if (iVar1 != 0 && param_1 != 0) {
    _rtw_memcpy(iVar1,param_1,param_2);
  }
  return iVar1;
}
