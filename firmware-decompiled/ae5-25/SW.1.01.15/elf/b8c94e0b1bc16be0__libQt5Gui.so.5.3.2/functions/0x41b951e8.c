// 功能：功能未能确认；函数体调用了 FUN_41b97ee8。
// 名称：FUN_41b951e8
// 地址：0x41b951e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41b951e8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;

  iVar1 = FUN_41b97ee8(param_1,param_3,param_3,param_4,param_4);
  iVar2 = FUN_41b97ee8(param_1,param_4);
  dVar4 = *(double *)(iVar1 + 0x18);
  dVar3 = *(double *)(iVar2 + 0x18);
  if (*(int *)(iVar1 + 0x10) == param_2) {
    dVar4 = *(double *)(iVar1 + 0x20);
  }
  if (*(int *)(iVar2 + 0x10) == param_2) {
    dVar3 = *(double *)(iVar2 + 0x20);
  }
  dVar3 = dVar3 - dVar4;
  if (dVar3 < 128.0) {
    if (dVar3 < 0.0) {
      dVar3 = dVar3 + 128.0;
    }
  }
  else {
    dVar3 = dVar3 - 128.0;
  }
  return (float)dVar3;
}
