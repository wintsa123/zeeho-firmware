// 功能：析构 UnitSet 对象。
// 名称：~UnitSet
// 地址：0x1841d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* UnitSet::~UnitSet() */

UnitSet * __thiscall UnitSet::~UnitSet(UnitSet *this)

{
  *(undefined ***)this = &PTR_metaObject_0212d948;
  *(undefined **)(this + 8) = &DAT_0212da8c;
  FirstBaseWidget::~FirstBaseWidget((FirstBaseWidget *)this);
  return this;
}
