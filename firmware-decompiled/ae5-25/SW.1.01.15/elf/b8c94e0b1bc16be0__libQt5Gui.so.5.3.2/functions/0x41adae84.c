// 功能：实现 defaultWindowState：处理相关业务逻辑；调用 QPlatformIntegration::defaultWindowState、QVariant::toBool、QVariant::~QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：defaultWindowState
// 地址：0x41adae84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegration::defaultWindowState(QFlags<Qt::WindowType>) const */

undefined4
QPlatformIntegration::defaultWindowState
          (int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (-1 < param_2 << 0x1c) {
    piStack_20 = param_1;
    iStack_1c = param_2;
    uStack_18 = param_3;
    uStack_14 = param_4;
    (**(code **)(*param_1 + 0x40))((QVariant *)&piStack_20,param_1,6);
    iVar1 = ::QVariant::toBool();
    ::QVariant::~QVariant((QVariant *)&piStack_20);
    if (iVar1 != 0) {
      return 4;
    }
    (**(code **)(*param_1 + 0x40))((QVariant *)&piStack_20,param_1,0xe);
    iVar1 = ::QVariant::toBool();
    ::QVariant::~QVariant((QVariant *)&piStack_20);
    if (iVar1 != 0) {
      return 2;
    }
  }
  return 0;
}
