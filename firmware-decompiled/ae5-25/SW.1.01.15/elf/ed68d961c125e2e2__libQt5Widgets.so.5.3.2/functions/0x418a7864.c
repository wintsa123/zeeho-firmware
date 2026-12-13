// 功能：功能未能确认；可见对 QPixmap::colorTable、QPixmap::setColorTable 的调用。
// 名称：FUN_418a7864
// 地址：0x418a7864
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418a7864(int param_1,QArrayData *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  QArrayData *local_14;
  undefined4 uStack_10;

  iVar2 = *(int *)(param_2 + 0x14);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  if (iVar2 == 3) {
    *(undefined4 *)(param_1 + 0x14) = 3;
    local_14 = param_2;
    uStack_10 = param_3;
    QPixmap::colorTable();
    QPixmap::setColorTable(param_1,&local_14);
    iVar2 = FUN_4186e0b6(local_14);
    if (iVar2 == 0) {
      QArrayData::deallocate(local_14,4,4);
    }
  }
  return param_1;
}
