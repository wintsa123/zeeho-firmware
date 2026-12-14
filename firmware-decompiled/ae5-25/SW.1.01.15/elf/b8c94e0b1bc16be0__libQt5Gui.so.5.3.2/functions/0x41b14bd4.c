// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b09c10、FUN_41b0b794、FUN_41b173fc、QMetaObject::activate。
// 名称：FUN_41b14bd4
// 地址：0x41b14bd4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b14bd4(undefined4 param_1)

{
  int *piVar1;

  FUN_41b09c10();
  FUN_41b0b794();
  FUN_41b173fc(param_1);
  piVar1 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
  (**(code **)(*piVar1 + 0x10))();
  QMetaObject::activate
            (QCoreApplication::self,(QMetaObject *)&QGuiApplication::staticMetaObject,0,(void **)0x0
            );
  return;
}
