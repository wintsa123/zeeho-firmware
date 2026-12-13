// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：itemsAvailable
// 地址：0x41bc08d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformSharedGraphicsCache::itemsAvailable(QByteArray const&, void*, QVector<unsigned int>
   const&, QVector<QPoint> const&) */

void __thiscall
QPlatformSharedGraphicsCache::itemsAvailable
          (QPlatformSharedGraphicsCache *this,QByteArray *param_1,void *param_2,QVector *param_3,
          QVector *param_4)

{
  void *local_24 [2];
  void *local_1c;
  QByteArray *pQStack_18;
  void **local_14;
  QVector *pQStack_10;
  QVector *local_c;

  local_1c = (void *)0x0;
  local_14 = local_24;
  local_c = param_4;
  local_24[0] = param_2;
  pQStack_18 = param_1;
  pQStack_10 = param_3;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_1c);
  return;
}
