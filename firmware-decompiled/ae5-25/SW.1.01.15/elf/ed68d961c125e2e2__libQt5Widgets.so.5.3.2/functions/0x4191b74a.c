// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::tr、QProgressDialog::setCancelButtonText、FUN_4186e0ca，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4191b74a
// 地址：0x4191b74a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191b74a(int param_1)

{
  QString *pQVar1;
  char acStack_14 [8];

  if (*(char *)(param_1 + 0x183) != '\0') {
    pQVar1 = *(QString **)(param_1 + 4);
    QMetaObject::tr(acStack_14,(char *)&QProgressDialog::staticMetaObject,0x419affdb);
    QProgressDialog::setCancelButtonText(pQVar1);
    FUN_4186e0ca(acStack_14);
  }
  return;
}
