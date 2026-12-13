// 功能：功能未能确认；可见对 QtPrivate::RefCount::deref、destroy 的调用。
// 名称：deleter
// 地址：0x421e5c72
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<_ResumeActivityInfo,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<_ResumeActivityInfo,QtSharedPointer::NormalDeleter>::deleter
               (ExternalRefCountData *param_1)

{
  int iVar1;
  QString *this;

  this = *(QString **)(param_1 + 0xc);
  if (this == (QString *)0x0) {
    return;
  }
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0xc));
  if (iVar1 == 0) {
    QMapData<QString,QSharedPointer<_DependModuleInfo>>::destroy
              (*(QMapData<QString,QSharedPointer<_DependModuleInfo>> **)(this + 0xc));
  }
  QList<QString>::~QList((QList<QString> *)(this + 8));
  QString::~QString(this + 4);
  QString::~QString(this);
  operator_delete(this,0x10);
  return;
}
