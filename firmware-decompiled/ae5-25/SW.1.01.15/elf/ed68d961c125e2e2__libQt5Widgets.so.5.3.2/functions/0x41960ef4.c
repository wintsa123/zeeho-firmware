// 功能：功能未能确认；可见调用方 QGraphicsItem::mouseReleaseEvent。
// 名称：FUN_41960ef4
// 地址：0x41960ef4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41960ef4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_4186dff2(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) {
    FUN_41960ea4(param_1);
  }
  iVar1 = *param_1;
  iVar3 = 0;
  param_1[1] = 0;
  do {
    if (*(int *)(iVar1 + 0x18) == iVar3) {
      iVar2 = iVar1;
      break;
    }
    iVar3 = iVar3 + 1;
    iVar2 = *(int *)(*(int *)(iVar1 + 4) + -4 + iVar3 * 4);
  } while (iVar1 == iVar2);
  param_1[2] = iVar2;
  param_1[3] = iVar1;
  return param_1;
}
