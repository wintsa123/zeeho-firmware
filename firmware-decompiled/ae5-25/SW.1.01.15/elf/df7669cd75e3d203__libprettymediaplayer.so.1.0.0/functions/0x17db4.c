// 功能：析构 QFunnyPlayerService 对象。
// 名称：~QFunnyPlayerService
// 地址：0x17db4
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerService::~QFunnyPlayerService() */

QFunnyPlayerService * __thiscall
QFunnyPlayerService::~QFunnyPlayerService(QFunnyPlayerService *this)

{
  int iVar1;

  *(undefined ***)this = &PTR_metaObject_0002bd38;
  iVar1 = QThread::isRunning();
  if (iVar1 != 0) {
    QThread::exit((int)(this + 0xc));
    do {
      iVar1 = QThread::isFinished();
    } while (iVar1 == 0);
  }
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 0x10))();
  }
  QThread::~QThread((QThread *)(this + 0xc));
  QMediaService::~QMediaService((QMediaService *)this);
  return this;
}
