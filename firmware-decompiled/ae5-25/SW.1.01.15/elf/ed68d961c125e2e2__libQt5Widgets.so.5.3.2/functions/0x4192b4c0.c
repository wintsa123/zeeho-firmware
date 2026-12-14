// 功能：实现 sectionSizeHint：检查条件或比较数据并返回判断结果；调用 QHeaderView::sectionSizeHint、isSectionHidden、count、FUN_4192f534、minimumSectionSize，根据条件分支处理，返回处理结果。
// 名称：sectionSizeHint
// 地址：0x4192b4c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::sectionSizeHint(int) const */

int __thiscall QHeaderView::sectionSizeHint(QHeaderView *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_30;
  int iStack_2c;
  QVariant aQStack_28 [8];
  uint local_20;

  iVar4 = *(int *)(this + 4);
  iVar2 = isSectionHidden(this,param_1);
  if (iVar2 == 0) {
    if ((param_1 < 0) || (iVar2 = count(this), iVar2 <= param_1)) {
      iVar2 = -1;
    }
    else {
      (**(code **)(**(int **)(iVar4 + 0x18c) + 0x50))
                (aQStack_28,*(int **)(iVar4 + 0x18c),param_1,*(undefined4 *)(iVar4 + 0x2a4),0xd);
      if ((local_20 & 0x3fffffff) == 0) {
        (**(code **)(*(int *)this + 0x174))(&local_30,this,param_1);
      }
      else {
        FUN_4192f534(&local_30,aQStack_28);
      }
      piVar1 = &local_30;
      if (*(int *)(iVar4 + 0x2a4) != 1) {
        piVar1 = &iStack_2c;
      }
      iVar3 = *piVar1;
      iVar4 = minimumSectionSize();
      iVar2 = maximumSectionSize(this);
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      if (iVar2 < iVar4) {
        iVar2 = iVar4;
      }
      ::QVariant::~QVariant(aQStack_28);
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
