// 功能：功能未能确认；可见对 get_my_bssid、issue_action_SM_PS_wait_ack 的调用。
// 名称：FUN_0004261e
// 地址：0x4261e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0004261e(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x18) & 8) != 0) {
    uVar1 = get_my_bssid(param_1 + 0xb3e);
    issue_action_SM_PS_wait_ack(param_1,uVar1,*(byte *)(param_2 + 0x6c) & 3,3,1);
  }
  rtw_phydm_ra_registed(param_1,param_2);
  return;
}
