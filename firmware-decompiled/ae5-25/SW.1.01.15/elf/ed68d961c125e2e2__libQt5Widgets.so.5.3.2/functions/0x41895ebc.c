// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast，根据条件分支处理，返回处理结果。
// 名称：FUN_41895ebc
// 地址：0x41895ebc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41895ebc(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QMetaObject::cast((QObject *)&QWindowContainer::staticMetaObject);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}
