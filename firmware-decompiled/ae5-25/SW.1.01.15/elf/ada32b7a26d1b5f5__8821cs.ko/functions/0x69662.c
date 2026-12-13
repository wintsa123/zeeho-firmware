// 功能：功能未能确认；可见对 __aeabi_uidivmod 的调用。
// 名称：rtw_cbuf_push
// 地址：0x69662
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_cbuf_push(int *param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  bool bVar2;

  iVar1 = *param_1;
  bVar2 = iVar1 != param_1[1] + -1;
  if (bVar2) {
    param_1[iVar1 + 3] = param_2;
    __aeabi_uidivmod(iVar1 + 1,param_1[2]);
    *param_1 = extraout_r1;
  }
  return bVar2;
}
