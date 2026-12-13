// 功能：构造 QSessionManager 对象。
// 名称：QSessionManager
// 地址：0x41addb10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSessionManager::QSessionManager(QGuiApplication*, QString&, QString&) */

QSessionManager * __thiscall
QSessionManager::QSessionManager
          (QSessionManager *this,QGuiApplication *param_1,QString *param_2,QString *param_3)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(0x44);
  FUN_41addace(pQVar1,param_2,param_3);
  QObject::QObject((QObject *)this,pQVar1,(QObject *)param_1);
  *(undefined ***)this = &PTR_metaObject_41bf3854;
  return this;
}
