// 功能：实现 coordinateForItem：处理相关业务逻辑；调用 QTreeViewPrivate::coordinateForItem、itemHeight、QAbstractSlider::value，操作全局量 LAB_4193f328，根据条件分支处理，包含循环遍历。
// 名称：coordinateForItem
// 地址：0x4193f30e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::coordinateForItem(int) const */

int __thiscall QTreeViewPrivate::coordinateForItem(QTreeViewPrivate *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(this + 0x274) == 1) {
    if (this[0x2f0] == (QTreeViewPrivate)0x0) {
      iVar3 = 0;
      for (iVar1 = 0; iVar1 < *(int *)(*(int *)(this + 0x2e4) + 4); iVar1 = iVar1 + 1) {
        if (iVar1 == param_1) goto LAB_4193f328;
        iVar2 = itemHeight(this,iVar1);
        iVar3 = iVar3 + iVar2;
      }
      iVar1 = 0;
    }
    else {
      iVar3 = param_1 * *(int *)(this + 0x2ec);
LAB_4193f328:
      iVar1 = QAbstractSlider::value(*(QAbstractSlider **)(this + 0x134));
      iVar1 = iVar3 - iVar1;
    }
  }
  else {
    iVar3 = QAbstractSlider::value(*(QAbstractSlider **)(this + 0x134));
    if (this[0x2f0] == (QTreeViewPrivate)0x0) {
      iVar1 = 0;
      iVar2 = 0;
      if (param_1 < iVar3) {
        while ((0 < iVar3 && (param_1 != iVar3))) {
          iVar3 = iVar3 + -1;
          iVar2 = itemHeight(this,iVar3);
          iVar1 = iVar1 - iVar2;
        }
      }
      else {
        for (; (iVar1 = iVar2, iVar3 < *(int *)(*(int *)(this + 0x2e4) + 4) && (param_1 != iVar3));
            iVar3 = iVar3 + 1) {
          iVar1 = itemHeight(this,iVar3);
          iVar2 = iVar2 + iVar1;
        }
      }
    }
    else {
      iVar1 = (param_1 - iVar3) * *(int *)(this + 0x2ec);
    }
  }
  return iVar1;
}
