// 功能：功能未能确认。
// 名称：phydm_cmn_sta_info_hook
// 地址：0xcdb58
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cmn_sta_info_hook(int param_1,int param_2,ushort *param_3)

{
  *(ushort **)(param_1 + (param_2 + 0x4b0) * 4) = param_3;
  if ((param_3 != (ushort *)0x0) && ((*param_3 & 1) != 0)) {
    *(char *)(param_1 + (uint)(byte)param_3[4] + 0x1340) = (char)param_2;
  }
  return;
}
