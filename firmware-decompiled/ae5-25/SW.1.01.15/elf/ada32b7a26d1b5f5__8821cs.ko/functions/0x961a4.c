// 功能：功能未能确认。
// 名称：rtw_get_mgntframe_raid
// 地址：0x961a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_get_mgntframe_raid(int param_1,uint param_2)

{
  int iVar1;

  if (*(byte *)(*(int *)(param_1 + 0x14) + 1) < 3) {
    iVar1 = (param_2 & 1) + 5;
  }
  else {
    iVar1 = (param_2 & 1) + 7;
  }
  return iVar1;
}
