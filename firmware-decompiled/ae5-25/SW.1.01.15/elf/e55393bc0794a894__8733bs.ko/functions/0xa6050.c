// 功能：功能未能确认；可见对 odm_cmn_info_update、phydm_rrsr_set_register 的调用。
// 名称：rtw_phydm_set_rrsr
// 地址：0xa6050
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_set_rrsr(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x44f0) + 0x3e98;
  iVar2 = *(int *)(param_1 + 0x2f80);
  if (*(int *)(param_1 + 0x2f80) == -1) {
    iVar2 = param_2;
  }
  odm_cmn_info_update(iVar1,0x73,iVar2,0);
  if (param_3 != 0) {
    phydm_rrsr_set_register(iVar1,iVar2);
  }
  return;
}
