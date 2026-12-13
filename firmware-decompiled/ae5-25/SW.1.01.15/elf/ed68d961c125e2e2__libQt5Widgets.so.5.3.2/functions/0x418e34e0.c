// 功能：功能未能确认；可见对 QWidgetLineControl::findInMask 的调用。
// 名称：FUN_418e34e0
// 地址：0x418e34e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418e34e0(QWidgetLineControl *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = QWidgetLineControl::findInMask
                    (param_1,param_2,1,0,(uint)param_1 & 0xffff0000,param_2,param_3);
  uVar2 = ((byte)param_1[0x24] & 3) >> 1;
  if (param_2 != iVar1) {
    uVar2 = 1;
  }
  param_1[0x24] = (QWidgetLineControl)((byte)param_1[0x24] & 0xfd | (byte)(uVar2 << 1));
  if (iVar1 == -1) {
    iVar1 = *(int *)(param_1 + 0x38);
  }
  return iVar1;
}
