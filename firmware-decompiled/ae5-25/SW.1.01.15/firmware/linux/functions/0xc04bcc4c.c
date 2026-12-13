// 功能：功能未能确认；可见对 __aeabi_uidivmod、put_reqs_available 的调用。
// 名称：refill_reqs_available
// 地址：0xc04bcc4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void refill_reqs_available(int param_1,undefined4 param_2,uint param_3)

{
  uint extraout_r1;
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x4c);
  __aeabi_uidivmod(param_2,iVar2);
  uVar1 = *(uint *)(param_1 + 0xa0);
  if (param_3 < extraout_r1) {
    param_3 = param_3 + iVar2;
  }
  param_3 = param_3 - extraout_r1;
  if (param_3 < uVar1) {
    *(uint *)(param_1 + 0xa0) = param_3;
    put_reqs_available(param_1,uVar1 - param_3);
    return;
  }
  return;
}
