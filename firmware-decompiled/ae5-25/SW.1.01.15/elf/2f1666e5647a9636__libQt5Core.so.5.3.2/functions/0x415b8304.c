// 功能：析构 QSharedMemory 对象。
// 名称：~QSharedMemory
// 地址：0x415b8304
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::~QSharedMemory() */

QSharedMemory * __thiscall QSharedMemory::~QSharedMemory(QSharedMemory *this)

{
  undefined1 *local_14 [2];

  *(undefined ***)this = &PTR_metaObject_41789374;
  local_14[0] = QArrayData::shared_null;
  setKey(this,(QString *)local_14);
  FUN_414d7bdc((QString *)local_14);
  QObject::~QObject((QObject *)this);
  return this;
}
