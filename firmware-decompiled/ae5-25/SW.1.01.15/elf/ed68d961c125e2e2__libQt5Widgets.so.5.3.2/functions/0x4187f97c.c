// 功能：析构 QStackedLayout 对象。
// 名称：~QStackedLayout
// 地址：0x4187f97c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::~QStackedLayout() */

QStackedLayout * __thiscall QStackedLayout::~QStackedLayout(QStackedLayout *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  *(undefined ***)(this + 8) = &PTR__QStackedLayout_41a3032c;
  *(undefined ***)this = &PTR_metaObject_41a302b0;
  iVar2 = *(int *)(*(int *)(this + 4) + 0x70);
  iVar3 = *(int *)(iVar2 + 0xc);
  piVar4 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
  while ((int *)(iVar2 + 0x10 + iVar3 * 4) != piVar4) {
    piVar5 = piVar4 + 1;
    piVar1 = (int *)*piVar4;
    piVar4 = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  QLayout::~QLayout((QLayout *)this);
  return this;
}
