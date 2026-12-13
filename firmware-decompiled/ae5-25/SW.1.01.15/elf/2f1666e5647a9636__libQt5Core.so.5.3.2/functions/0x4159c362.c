// 功能：析构 QDynamicPropertyChangeEvent 对象。
// 名称：~QDynamicPropertyChangeEvent
// 地址：0x4159c362
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDynamicPropertyChangeEvent::~QDynamicPropertyChangeEvent() */

QDynamicPropertyChangeEvent * __thiscall
QDynamicPropertyChangeEvent::~QDynamicPropertyChangeEvent(QDynamicPropertyChangeEvent *this)

{
  int iVar1;

  *(undefined ***)this = &PTR__QDynamicPropertyChangeEvent_41787ad0;
  iVar1 = FUN_414d5546(*(undefined4 *)(this + 0xc));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(this + 0xc),1,4);
  }
  QEvent::~QEvent((QEvent *)this);
  return this;
}
