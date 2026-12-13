// 功能：功能未能确认；可见调用方 QWidgetPrivate::isOverlapped。
// 名称：FUN_4188040e
// 地址：0x4188040e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4188040e(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *param_2;
  if (*param_2 < *param_1) {
    iVar3 = *param_1;
  }
  iVar1 = param_1[2];
  if (param_2[2] <= param_1[2]) {
    iVar1 = param_2[2];
  }
  if (iVar1 < iVar3) {
    uVar2 = 0;
  }
  else {
    iVar3 = param_1[3];
    if (param_2[3] <= param_1[3]) {
      iVar3 = param_2[3];
    }
    iVar1 = param_1[1];
    if (param_1[1] < param_2[1]) {
      iVar1 = param_2[1];
    }
    if (iVar3 < iVar1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
