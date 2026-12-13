// 功能：功能未能确认。
// 名称：_rtw_open_pktfile
// 地址：0x79e68
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_open_pktfile(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  *param_2 = param_1;
  iVar2 = *(int *)(param_1 + 0xa8);
  param_2[3] = iVar2;
  param_2[4] = iVar2;
  iVar1 = *(int *)(param_1 + 0x54);
  param_2[5] = iVar1;
  param_2[1] = iVar1;
  param_2[2] = iVar2;
  return;
}
