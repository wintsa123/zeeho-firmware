// 功能：QStandardItem：设置 Checkable。
// 名称：setCheckable
// 地址：0x41bbab72
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::setCheckable(bool) */

void __thiscall QStandardItem::setCheckable(QStandardItem *this,bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  QVariant aQStack_30 [8];
  uint local_28;

  uVar2 = *(undefined4 *)(this + 4);
  if ((param_1) && (iVar1 = flags(this), -1 < iVar1 << 0x1b)) {
    (**(code **)(*(int *)this + 8))(aQStack_30,this,10);
    ::QVariant::~QVariant(aQStack_30);
    if ((local_28 & 0x3fffffff) == 0) {
      pcVar3 = *(code **)(*(int *)this + 0xc);
      ::QVariant::QVariant(aQStack_30,0);
      (*pcVar3)(this,aQStack_30,10);
      ::QVariant::~QVariant(aQStack_30);
    }
  }
  FUN_41bbaaec(uVar2,param_1,0x10);
  return;
}
