// 功能：功能未能确认；可见对 __aeabi_uidivmod、__packet_get_status 的调用。
// 名称：packet_lookup_frame
// 地址：0xc06c0d30
// 组件：Linux
// 反编译器：Ghidra 12.2

int packet_lookup_frame(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  uVar3 = __aeabi_uidivmod(param_3,param_2[2],param_3,param_4,param_4);
  iVar2 = param_2[3] * (int)((ulonglong)uVar3 >> 0x20) + *(int *)(*param_2 + (int)uVar3 * 4);
  iVar1 = __packet_get_status(param_1,iVar2);
  if (iVar1 != param_4) {
    iVar2 = 0;
  }
  return iVar2;
}
