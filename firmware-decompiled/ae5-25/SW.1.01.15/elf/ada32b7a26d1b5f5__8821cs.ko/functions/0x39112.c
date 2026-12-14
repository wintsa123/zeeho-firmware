// 功能：实现 rtw_scan_timeout_decision：执行同步、等待或加解锁操作；调用 rtw_scan_backop_decision、__aeabi_uidiv，根据条件分支处理，读写参数对象字段。
// 名称：rtw_scan_timeout_decision
// 地址：0x39112
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_scan_timeout_decision(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r2;
  int iVar4;
  int iVar5;

  if ((*(byte *)(param_1 + 0x2ada) & 0x54) == 0) {
    iVar5 = 0xe;
  }
  else if ((*(byte *)(param_1 + 0x2ada) & 0xb) == 0) {
    iVar5 = 0xe;
  }
  else {
    iVar5 = 0x2a;
  }
  iVar2 = rtw_scan_backop_decision(param_1);
  iVar4 = 0;
  if (iVar2 != 0) {
    bVar1 = __aeabi_uidiv(iVar5,*(undefined1 *)(param_1 + 0x768),extraout_r2,0,param_4);
    iVar4 = (uint)*(ushort *)(param_1 + 0x770) * (uint)bVar1;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0xa54);
  if (uVar3 == 0) {
    uVar3 = (uint)*(ushort *)(param_1 + 0x758);
  }
  *(uint *)(param_1 + 0x75c) = iVar5 * uVar3 + iVar4 + 2000;
  return;
}
