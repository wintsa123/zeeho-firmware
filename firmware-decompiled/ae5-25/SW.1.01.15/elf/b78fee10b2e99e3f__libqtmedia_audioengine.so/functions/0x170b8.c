// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_000170b8
// 地址：0x170b8
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_000170b8(QObject *param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  uStack_8 = param_3;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00028e18,3,&local_10);
  return;
}
