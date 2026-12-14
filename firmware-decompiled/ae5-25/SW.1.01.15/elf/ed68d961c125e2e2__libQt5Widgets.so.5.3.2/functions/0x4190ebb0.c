// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QWidgetLineControl::init、QTextLayout::setCacheEnabled、updateDisplayText、QVariant::toInt、QVariant::~QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：init
// 地址：0x4190ebb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::init(QString const&) */

void QWidgetLineControl::init(QString *param_1)

{
  undefined4 uVar1;
  QString *in_r1;
  QString *apQStack_20 [4];

  apQStack_20[0] = param_1;
  QTextLayout::setCacheEnabled((bool)((char)param_1 + -0x7c));
  QString::operator=(param_1 + 8,in_r1);
  updateDisplayText((QWidgetLineControl *)param_1,false);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  if (QGuiApplicationPrivate::platform_theme != (int *)0x0) {
    (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x24))
              ((QVariant *)apQStack_20,QGuiApplicationPrivate::platform_theme,0x16);
    uVar1 = ::QVariant::toInt((bool *)apQStack_20);
    *(undefined4 *)(param_1 + 0x90) = uVar1;
    ::QVariant::~QVariant((QVariant *)apQStack_20);
  }
  if (*(int *)(param_1 + 0x90) - 3U < 3) {
    *(undefined4 *)(param_1 + 0x90) = 2;
  }
  return;
}
