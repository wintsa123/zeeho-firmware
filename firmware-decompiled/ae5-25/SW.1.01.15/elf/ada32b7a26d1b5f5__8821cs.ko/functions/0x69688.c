// 功能：功能未能确认；可见对 __aeabi_uidivmod 的调用。
// 名称：rtw_cbuf_pop
// 地址：0x69688
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_cbuf_pop(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  int iVar2;

  iVar1 = param_1[1];
  if (*param_1 == iVar1) {
    iVar2 = 0;
  }
  else {
    iVar2 = (param_1 + iVar1)[3];
    __aeabi_uidivmod(iVar1 + 1,param_1[2],param_3,param_1 + iVar1,param_4);
    param_1[1] = extraout_r1;
  }
  return iVar2;
}
