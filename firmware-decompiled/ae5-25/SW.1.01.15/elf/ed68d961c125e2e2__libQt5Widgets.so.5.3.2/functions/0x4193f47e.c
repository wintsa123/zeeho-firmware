// 功能：实现 itemAtCoordinate：处理相关业务逻辑；调用 QTreeViewPrivate::itemAtCoordinate、QAbstractSlider::value、itemHeight、__aeabi_idiv，操作全局量 LAB_4193f4e6，根据条件分支处理，包含循环遍历。
// 名称：itemAtCoordinate
// 地址：0x4193f47e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::itemAtCoordinate(int) const */

uint __thiscall QTreeViewPrivate::itemAtCoordinate(QTreeViewPrivate *this,int param_1)

{
  QAbstractSlider *this_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(*(int *)(this + 0x2e4) + 4);
  if ((iVar5 != 0) && ((this[0x2f0] == (QTreeViewPrivate)0x0 || (0 < *(int *)(this + 0x2ec))))) {
    this_00 = *(QAbstractSlider **)(this + 0x134);
    if (*(int *)(this + 0x274) == 1) {
      if (this[0x2f0] == (QTreeViewPrivate)0x0) {
        iVar3 = QAbstractSlider::value(this_00);
        iVar1 = 0;
        for (uVar2 = 0; (int)uVar2 < *(int *)(*(int *)(this + 0x2e4) + 4); uVar2 = uVar2 + 1) {
          iVar4 = itemHeight(this,uVar2);
          iVar1 = iVar1 + iVar4;
          if (param_1 + iVar3 <= iVar1) {
LAB_4193f4e6:
            if ((int)uVar2 < iVar5) {
              return uVar2;
            }
            return 0xffffffff;
          }
        }
      }
      else {
        iVar1 = QAbstractSlider::value(this_00);
        uVar2 = __aeabi_idiv(iVar1 + param_1,*(undefined4 *)(this + 0x2ec));
        if ((int)uVar2 < iVar5) {
          return uVar2 | (int)uVar2 >> 0x1f;
        }
      }
    }
    else {
      uVar2 = QAbstractSlider::value(this_00);
      if (this[0x2f0] == (QTreeViewPrivate)0x0) {
        iVar1 = 0;
        iVar3 = 0;
        if (param_1 < 0) {
          for (; -1 < (int)uVar2; uVar2 = uVar2 - 1) {
            if (iVar1 <= param_1) goto LAB_4193f4e6;
            iVar3 = itemHeight(this,uVar2);
            iVar1 = iVar1 - iVar3;
          }
        }
        else {
          for (; (int)uVar2 < *(int *)(*(int *)(this + 0x2e4) + 4); uVar2 = uVar2 + 1) {
            iVar1 = itemHeight(this,uVar2);
            iVar3 = iVar3 + iVar1;
            if (param_1 < iVar3) goto LAB_4193f4e6;
          }
        }
      }
      else {
        if (param_1 < 0) {
          param_1 = param_1 - (*(int *)(this + 0x2ec) + -1);
        }
        iVar1 = __aeabi_idiv(param_1);
        uVar2 = uVar2 + iVar1;
        if ((int)uVar2 < iVar5) {
          return uVar2 | (int)uVar2 >> 0x1f;
        }
      }
    }
  }
  return 0xffffffff;
}
