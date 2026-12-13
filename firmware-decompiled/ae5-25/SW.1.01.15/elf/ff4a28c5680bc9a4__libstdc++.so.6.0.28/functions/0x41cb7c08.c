// 功能：功能未能确认；可见对 _ITM_RU1、new__ 的调用。
// 名称：_txnal_cow_string_C1_for_exceptions
// 地址：0x41cb7c08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* _txnal_cow_string_C1_for_exceptions(void*, char const*, void*) */

void _txnal_cow_string_C1_for_exceptions(void *param_1,char *param_2,void *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = 1;
  while (iVar1 = _ITM_RU1(param_2 + iVar3 + -1), iVar1 != 0) {
    iVar3 = iVar3 + 1;
  }
  piVar2 = (int *)new__(iVar3 + 0xc);
  piVar2[2] = 0;
  piVar2[1] = iVar3 + -1;
  *piVar2 = iVar3 + -1;
  _ITM_memcpyRtWn(piVar2 + 3,param_2,iVar3);
  *(int **)param_1 = piVar2 + 3;
  return;
}
