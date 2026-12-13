// 功能：功能未能确认；可见对 __aeabi_atexit、QString::QString 的调用。
// 名称：entry
// 地址：0x64818
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void processEntry entry(undefined4 param_1)

{
  SetupControl::gbSetupMenu._0_4_ = 0;
  SetupControl::gbSetupMenu._4_4_ = 0;
  __aeabi_atexit(&SetupControl::gbSetupMenu,QSharedPointer<SetupMenu>::~QSharedPointer,&DAT_0018d72c
                 ,QSharedPointer<SetupMenu>::~QSharedPointer,param_1,
                 QSharedPointer<SetupMenu>::~QSharedPointer);
  SetupControl::gbDisableList._0_4_ = 0;
  SetupControl::gbDisableList._4_4_ = 0;
  __aeabi_atexit(&SetupControl::gbDisableList,QSharedPointer<QStringList>::~QSharedPointer,
                 &DAT_0018d72c,QSharedPointer<QStringList>::~QSharedPointer,param_1,
                 QSharedPointer<QStringList>::~QSharedPointer);
  QString::QString((QString *)&DAT_0018d734,"system.disableList");
  __aeabi_atexit(&DAT_0018d734,QString::~QString,&DAT_0018d72c);
  return;
}
