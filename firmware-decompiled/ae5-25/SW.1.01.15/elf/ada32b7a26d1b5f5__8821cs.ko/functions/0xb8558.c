// 功能：功能未能确认；可见函数指针操作。
// 名称：rtw_halmac_poweroff
// 地址：0xb8558
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_poweroff(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;

  iVar1 = *(int *)(param_1 + 0xcdc);
  if (iVar1 == 0) {
    return -1;
  }
  pcVar3 = *(code **)(*(int *)(iVar1 + 0x128) + 4);
  iVar1 = (*pcVar3)(iVar1,0,param_3,pcVar3,param_4);
  uVar2 = (uint)(iVar1 != 0x5b);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  return -uVar2;
}
