// 功能：功能未能确认；可见对 rtw_get_wfd_attr、_rtw_memcpy 的调用。
// 名称：rtw_get_wfd_attr_content
// 地址：0x25d0c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_get_wfd_attr_content(void)

{
  int iVar1;
  int in_r3;
  int *in_stack_00000000;
  int local_14;

  if (in_stack_00000000 != (int *)0x0) {
    *in_stack_00000000 = 0;
  }
  iVar1 = rtw_get_wfd_attr();
  if (iVar1 != 0) {
    if (local_14 == 0) {
      iVar1 = 0;
    }
    else {
      if (in_r3 != 0) {
        _rtw_memcpy(in_r3,iVar1 + 3,local_14 + -3);
      }
      if (in_stack_00000000 != (int *)0x0) {
        *in_stack_00000000 = local_14 + -3;
      }
      iVar1 = iVar1 + 3;
    }
  }
  return iVar1;
}
