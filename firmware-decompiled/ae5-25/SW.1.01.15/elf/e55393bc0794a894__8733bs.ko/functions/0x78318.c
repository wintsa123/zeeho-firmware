// 功能：功能未能确认；可见对 _rtw_zmalloc 的调用。
// 名称：rtw_os_xmit_resource_alloc
// 地址：0x78318
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_os_xmit_resource_alloc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    return true;
  }
  iVar1 = _rtw_zmalloc(param_3);
  *(int *)(param_2 + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(uint *)(param_2 + 0x10) = iVar1 + 0x1ffU & 0xfffffe00;
  }
  return iVar1 != 0;
}
