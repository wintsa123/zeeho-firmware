// 功能：析构 QDrag 对象。
// 名称：~QDrag
// 地址：0x41ae733c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::~QDrag() */

QDrag * __thiscall QDrag::~QDrag(QDrag *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf36cc;
  if (*(int **)(*(int *)(this + 4) + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(*(int *)(this + 4) + 0x48) + 0x10))();
  }
  QObject::~QObject((QObject *)this);
  return this;
}
