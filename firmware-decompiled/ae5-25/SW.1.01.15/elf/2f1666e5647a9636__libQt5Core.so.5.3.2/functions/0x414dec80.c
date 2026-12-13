// 功能：析构 QReadWriteLock 对象。
// 名称：~QReadWriteLock
// 地址：0x414dec80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QReadWriteLock::~QReadWriteLock() */

QReadWriteLock * __thiscall QReadWriteLock::~QReadWriteLock(QReadWriteLock *this)

{
  int iVar1;
  QMutex *this_00;

  this_00 = *(QMutex **)this;
  if (this_00 != (QMutex *)0x0) {
    iVar1 = FUN_414d5546(*(int *)(this_00 + 0x20) + 8);
    if (iVar1 == 0) {
      QHashData::free_helper(*(QHashData **)(this_00 + 0x20),(_func_void_Node_ptr *)&DAT_414df08d);
    }
    QWaitCondition::~QWaitCondition((QWaitCondition *)(this_00 + 8));
    QWaitCondition::~QWaitCondition((QWaitCondition *)(this_00 + 4));
    QMutex::~QMutex(this_00);
    operator_delete(this_00);
  }
  return this;
}
