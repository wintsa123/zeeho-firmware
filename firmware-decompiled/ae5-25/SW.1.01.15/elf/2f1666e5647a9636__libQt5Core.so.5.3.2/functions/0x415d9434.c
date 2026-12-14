// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d555a、QBasicTimer::stop、FUN_415d93a4、QObject::~QObject，操作全局量 PTR_metaObject_41788320，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d9434
// 地址：0x415d9434
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_415d9434(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41788320;
  FUN_414d555a(param_1 + 0x54);
  FUN_414d555a(param_1 + 0x50);
  FUN_414d555a(param_1 + 0x4c);
  if (*(int *)(param_1 + 0x1c) != 0) {
    QBasicTimer::stop((QBasicTimer *)(param_1 + 0x1c));
  }
  FUN_415d93a4(param_1 + 0xc);
  QObject::~QObject(param_1);
  return param_1;
}
