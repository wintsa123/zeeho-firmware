// 功能：析构 QLibrary 对象。
// 名称：~QLibrary
// 地址：0x41596658
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::~QLibrary() */

QLibrary * __thiscall QLibrary::~QLibrary(QLibrary *this)

{
  *(undefined ***)this = &PTR_metaObject_41788f88;
  if (*(int *)(this + 8) != 0) {
    FUN_415974ac();
  }
  QObject::~QObject((QObject *)this);
  return this;
}
