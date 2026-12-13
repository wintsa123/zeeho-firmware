// 功能：功能未能确认；可见对 rtw_get_wps_attr、_rtw_memcpy 的调用。
// 名称：rtw_get_wps_attr_content
// 地址：0x2459a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_get_wps_attr_content(void)

{
  int iVar1;
  int in_r3;
  uint *in_stack_00000000;
  uint *puVar2;
  uint local_14;

  puVar2 = &local_14;
  iVar1 = rtw_get_wps_attr();
  if ((iVar1 == 0) || (local_14 == 0)) {
    iVar1 = 0;
    if (in_stack_00000000 != (uint *)0x0) {
      iVar1 = 0;
      *in_stack_00000000 = 0;
    }
  }
  else {
    if (in_stack_00000000 == (uint *)0x0) {
      if (in_r3 != 0) {
        _rtw_memcpy(in_r3,iVar1 + 4,1,local_14,puVar2);
      }
    }
    else if (in_r3 == 0) {
      *in_stack_00000000 = local_14 - 4;
    }
    else {
      if (local_14 - 4 < *in_stack_00000000) {
        local_14 = local_14 - 4;
        *in_stack_00000000 = local_14;
      }
      _rtw_memcpy(in_r3,iVar1 + 4,*in_stack_00000000,local_14,puVar2);
    }
    iVar1 = iVar1 + 4;
  }
  return iVar1;
}
