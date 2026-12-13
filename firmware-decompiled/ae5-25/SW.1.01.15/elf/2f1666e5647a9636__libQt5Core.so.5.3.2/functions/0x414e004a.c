// 功能：构造 QThreadPoolPrivate 对象。
// 名称：QThreadPoolPrivate
// 地址：0x414e004a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPoolPrivate::QThreadPoolPrivate() */

QThreadPoolPrivate * __thiscall QThreadPoolPrivate::QThreadPoolPrivate(QThreadPoolPrivate *this)

{
  int iVar1;

  QObjectPrivate::QObjectPrivate((QObjectPrivate *)this,0x50302);
  *(undefined ***)this = &PTR_FUN_414e08a0_1_41786b0c;
  QMutex::QMutex((QMutex *)(this + 0x40),0);
  *(undefined1 **)(this + 0x44) = QHashData::shared_null;
  *(undefined1 **)(this + 0x48) = QListData::shared_null;
  *(undefined1 **)(this + 0x4c) = QListData::shared_null;
  *(undefined1 **)(this + 0x50) = QListData::shared_null;
  QWaitCondition::QWaitCondition((QWaitCondition *)(this + 0x54));
  this[0x58] = (QThreadPoolPrivate)0x0;
  *(undefined4 *)(this + 0x5c) = 30000;
  iVar1 = QThread::idealThreadCount();
  *(undefined4 *)(this + 0x68) = 0;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  *(int *)(this + 0x60) = iVar1;
  *(undefined4 *)(this + 100) = 0;
  return this;
}
