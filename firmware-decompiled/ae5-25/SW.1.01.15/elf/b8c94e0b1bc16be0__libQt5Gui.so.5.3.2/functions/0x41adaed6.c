// 功能：实现 screenAdded：处理相关业务逻辑；调用 QPlatformIntegration::screenAdded、operator_new、QScreen::QScreen、QListData::append、FUN_41adaf2c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：screenAdded
// 地址：0x41adaed6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegration::screenAdded(QPlatformScreen*) */

void __thiscall
QPlatformIntegration::screenAdded(QPlatformIntegration *this,QPlatformScreen *param_1)

{
  QScreen *this_00;
  undefined4 *puVar1;
  void *apvStack_210 [128];

  this_00 = operator_new(8);
  QScreen::QScreen(this_00,param_1);
  **(undefined4 **)(param_1 + 4) = this_00;
  if (*QGuiApplicationPrivate::screen_list < 2) {
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = this_00;
  }
  else {
    puVar1 = (undefined4 *)FUN_41adaf2c(&QGuiApplicationPrivate::screen_list,0x7fffffff,1);
    *puVar1 = this_00;
  }
  QMetaObject::activate
            (QCoreApplication::self,(QMetaObject *)&QGuiApplication::staticMetaObject,1,
             apvStack_210 + 0x80);
  return;
}
