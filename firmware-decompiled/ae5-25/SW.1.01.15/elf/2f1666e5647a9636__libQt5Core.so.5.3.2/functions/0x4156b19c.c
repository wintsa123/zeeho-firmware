// 功能：析构 QSettings 对象。
// 名称：~QSettings
// 地址：0x4156b19c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::~QSettings() */

QSettings * __thiscall QSettings::~QSettings(QSettings *this)

{
  *(undefined ***)this = &PTR_metaObject_41788a0c;
  if (*(char *)((int)*(int **)(this + 4) + 0x61) != '\0') {
    (**(code **)(**(int **)(this + 4) + 0x20))();
  }
  QObject::~QObject((QObject *)this);
  return this;
}
