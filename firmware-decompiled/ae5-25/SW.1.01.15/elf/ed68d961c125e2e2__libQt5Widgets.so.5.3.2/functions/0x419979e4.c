// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsEffect::setEnabled、QGraphicsEffect::update、QMetaObject::activate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419979e4
// 地址：0x419979e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419979e4(QGraphicsEffect *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined1 uStack_11;
  void *pvStack_10;
  undefined1 *puStack_c;

  if (param_2 == 0) {
    if (param_3 == 1) {
      QGraphicsEffect::setEnabled(param_1,*(bool *)param_4[1]);
      return;
    }
    if (param_3 == 2) {
      QGraphicsEffect::update(param_1);
      return;
    }
    if (param_3 == 0) {
      puStack_c = &uStack_11;
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&QGraphicsEffect::staticMetaObject,0,&pvStack_10)
      ;
      return;
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == QGraphicsEffect::enabledChanged)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
