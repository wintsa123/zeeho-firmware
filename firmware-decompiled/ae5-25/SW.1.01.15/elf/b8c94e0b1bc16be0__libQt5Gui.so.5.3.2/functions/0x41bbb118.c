// 功能：功能未能确认；可见对 QStandardItem::columnCount、__aeabi_idiv 的调用。
// 名称：FUN_41bbb118
// 地址：0x41bbb118
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41bbb118(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  QStandardItem *this;

  this = *(QStandardItem **)(param_2 + 8);
  if (this == (QStandardItem *)0x0) {
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
  }
  else {
    iVar1 = FUN_41bbdb1c(*(undefined4 *)(this + 4),*(undefined4 *)(param_2 + 0x1c),param_3,param_4,
                         param_4);
    if (iVar1 == -1) {
      *param_1 = 0xffffffff;
      param_1[1] = 0xffffffff;
    }
    else {
      uVar2 = QStandardItem::columnCount(this);
      uVar2 = __aeabi_idiv(iVar1,uVar2);
      uVar3 = QStandardItem::columnCount(this);
      *param_1 = uVar2;
      __aeabi_idivmod(iVar1,uVar3);
      param_1[1] = extraout_r1;
    }
  }
  return param_1;
}
