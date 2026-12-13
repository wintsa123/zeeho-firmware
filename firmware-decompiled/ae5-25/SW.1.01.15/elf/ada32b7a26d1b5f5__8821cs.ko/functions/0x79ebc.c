// 功能：功能未能确认；可见对 dbg_rtw_zmalloc 的调用。
// 名称：rtw_os_xmit_resource_alloc
// 地址：0x79ebc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_os_xmit_resource_alloc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    return true;
  }
  iVar1 = dbg_rtw_zmalloc(param_3,1,"rtw_os_xmit_resource_alloc",0x80);
  *(int *)(param_2 + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(uint *)(param_2 + 0x10) = iVar1 + 0x1ffU & 0xfffffe00;
  }
  return iVar1 != 0;
}
