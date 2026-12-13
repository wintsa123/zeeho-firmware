// 功能：QGraphicsProxyWidget：创建 ProxyForChildWidget。
// 名称：createProxyForChildWidget
// 地址：0x419651e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::createProxyForChildWidget(QWidget*) */

QObject * __thiscall
QGraphicsProxyWidget::createProxyForChildWidget(QGraphicsProxyWidget *this,QWidget *param_1)

{
  QObject *pQVar1;
  int iVar2;
  QObject *local_7c;
  QWidget *local_78 [3];
  QWidget **local_6c;
  char *local_68;
  QObject *local_64;
  QObject *local_60;
  QObject *local_5c;
  QObject *local_58;
  QObject *local_54;
  QObject *local_50;
  QObject *local_4c;
  QObject *local_48;
  QObject *local_44;
  QObject *local_40;
  QObject *local_3c;
  QObject *local_38;
  QObject *local_34;
  QObject *local_30;
  QObject *local_2c;
  QObject *local_28;
  QObject *local_24;
  QObject *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  pQVar1 = (QObject *)QWidget::graphicsProxyWidget(param_1);
  if (pQVar1 == (QObject *)0x0) {
    local_7c = pQVar1;
    if (*(QWidget **)(*(int *)(param_1 + 4) + 8) == (QWidget *)0x0) {
      local_24 = (QObject *)0x1;
      local_20 = (QObject *)0x5f8;
      local_1c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsproxywidget.cpp"
      ;
      local_18 = "QGraphicsProxyWidget* QGraphicsProxyWidget::createProxyForChildWidget(QWidget*)";
      local_14 = "default";
      QMessageLogger::warning
                ((char *)&local_24,
                 "QGraphicsProxyWidget::createProxyForChildWidget: top-level widget not in a QGraphicsScene"
                );
    }
    else {
      iVar2 = createProxyForChildWidget(this,*(QWidget **)(*(int *)(param_1 + 4) + 8));
      if (iVar2 != 0) {
        local_6c = local_78;
        local_68 = "const QWidget*";
        local_78[0] = param_1;
        local_64 = pQVar1;
        local_60 = pQVar1;
        local_5c = pQVar1;
        local_58 = pQVar1;
        local_54 = pQVar1;
        local_50 = pQVar1;
        local_4c = pQVar1;
        local_48 = pQVar1;
        local_44 = pQVar1;
        local_40 = pQVar1;
        local_3c = pQVar1;
        local_38 = pQVar1;
        local_34 = pQVar1;
        local_30 = pQVar1;
        local_2c = pQVar1;
        local_28 = pQVar1;
        local_24 = pQVar1;
        local_20 = pQVar1;
        iVar2 = QMetaObject::invokeMethod
                          (iVar2,"newProxyWidget",1,&local_7c,"QGraphicsProxyWidget*",local_6c,
                           "const QWidget*",0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
        if (iVar2 != 0) {
          QObject::setParent(local_7c);
          setWidget((QGraphicsProxyWidget *)local_7c,param_1);
          pQVar1 = local_7c;
        }
      }
    }
  }
  return pQVar1;
}
