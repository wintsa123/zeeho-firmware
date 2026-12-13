// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：rtw_halmac_set_bcn_interval
// 地址：0xb8268
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_set_bcn_interval(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;

  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  default:
    param_2 = 5;
  }
  pcVar2 = *(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x1e4);
  iVar1 = (*pcVar2)(*(int *)(param_1 + 0xcdc),param_2 & 0xff,param_3,pcVar2,param_4);
  return -(uint)(iVar1 != 0);
}
