// 功能：MyQGraphicsPixmapItem：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x18042c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MyQGraphicsPixmapItem::qt_metacast(char const*) */

MyQGraphicsPixmapItem * __thiscall
MyQGraphicsPixmapItem::qt_metacast(MyQGraphicsPixmapItem *this,char *param_1)

{
  MyQGraphicsPixmapItem *pMVar1;
  int iVar2;

  pMVar1 = (MyQGraphicsPixmapItem *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"MyQGraphicsPixmapItem");
    if (iVar2 == 0) {
      pMVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"QGraphicsPixmapItem");
      if (iVar2 != 0) {
        pMVar1 = (MyQGraphicsPixmapItem *)QObject::qt_metacast((char *)this);
        return pMVar1;
      }
      pMVar1 = this + 8;
    }
  }
  return pMVar1;
}
