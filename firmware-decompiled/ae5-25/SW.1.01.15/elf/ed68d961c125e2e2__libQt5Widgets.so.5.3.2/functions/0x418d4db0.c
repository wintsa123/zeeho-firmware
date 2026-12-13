// 功能：析构 QDockWidgetLayout 对象。
// 名称：~QDockWidgetLayout
// 地址：0x418d4db0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::~QDockWidgetLayout() */

QDockWidgetLayout * __thiscall QDockWidgetLayout::~QDockWidgetLayout(QDockWidgetLayout *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  *(undefined ***)(this + 8) = &PTR__QDockWidgetLayout_41a31814;
  iVar3 = *(int *)(this + 0x14);
  *(undefined ***)this = &PTR_metaObject_41a317a0;
  iVar2 = *(int *)(iVar3 + 4);
  iVar4 = *(int *)(iVar3 + 0xc);
  piVar5 = (int *)(iVar4 + iVar3);
  while (piVar5 != (int *)(iVar3 + iVar4 + iVar2 * 4)) {
    piVar6 = piVar5 + 1;
    piVar1 = (int *)*piVar5;
    piVar5 = piVar6;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  iVar2 = FUN_4186e0b6(*(undefined4 *)(this + 0x14));
  if (iVar2 == 0) {
    QArrayData::deallocate(*(QArrayData **)(this + 0x14),4,4);
  }
  QLayout::~QLayout((QLayout *)this);
  return this;
}
