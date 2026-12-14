// 功能：内部函数：作为内部辅助例程执行数据处理；调用 get_my_bssid、issue_action_SM_PS_wait_ack、rtw_phydm_ra_registed，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043a90
// 地址：0x43a90
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00043a90(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x18) & 8) != 0) {
    uVar1 = get_my_bssid(param_1 + 0xb86);
    issue_action_SM_PS_wait_ack(param_1,uVar1,*(byte *)(param_2 + 0x6c) & 3,3,1);
  }
  rtw_phydm_ra_registed(param_1,param_2);
  return;
}
