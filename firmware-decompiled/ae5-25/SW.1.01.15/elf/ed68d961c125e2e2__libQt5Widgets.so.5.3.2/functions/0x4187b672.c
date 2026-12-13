// 功能：功能未能确认；函数体调用了 FUN_4187b1a6。
// 名称：FUN_4187b672
// 地址：0x4187b672
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4187b672(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  FUN_4187b1a6(param_2,param_4,param_5,param_4,param_4);
  iVar1 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(param_2 + 0x70); iVar2 = iVar2 + 1) {
    iVar3 = *(int *)(param_2 + 0x78) + iVar2 * 0x24 + *(int *)(*(int *)(param_2 + 0x78) + 0xc);
    iVar1 = iVar1 + *(int *)(iVar3 + 0x14) + *(int *)(iVar3 + param_3);
  }
  iVar3 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(param_2 + 0x74); iVar2 = iVar2 + 1) {
    iVar4 = *(int *)(param_2 + 0x7c) + iVar2 * 0x24 + *(int *)(*(int *)(param_2 + 0x7c) + 0xc);
    iVar3 = iVar3 + *(int *)(iVar4 + 0x14) + *(int *)(iVar4 + param_3);
  }
  if (iVar3 < 0x80000) {
    *param_1 = iVar3;
  }
  else {
    *param_1 = 0x7ffff;
  }
  if (iVar1 < 0x80000) {
    param_1[1] = iVar1;
  }
  else {
    param_1[1] = 0x7ffff;
  }
  return param_1;
}
