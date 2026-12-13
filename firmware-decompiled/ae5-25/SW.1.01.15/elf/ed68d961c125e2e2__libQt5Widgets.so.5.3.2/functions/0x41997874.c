// 功能：发出 QGraphicsColorizeEffect 的 strengthChanged 信号。
// 名称：strengthChanged
// 地址：0x41997874
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsColorizeEffect::strengthChanged(float) */

void __thiscall
QGraphicsColorizeEffect::strengthChanged(QGraphicsColorizeEffect *this,float param_1)

{
  float local_14;
  void *local_10;
  float *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
