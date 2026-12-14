// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QVariant::~QVariant，根据条件分支处理，返回处理结果。
// 名称：FUN_41aeeab4
// 地址：0x41aeeab4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_41aeeab4(QVariant *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  QVariant *pQStack_28;
  undefined4 uStack_24;
  uint local_20;
  undefined4 uStack_1c;

  pQStack_28 = param_1;
  uStack_24 = param_2;
  local_20 = param_3;
  uStack_1c = param_4;
  if (QGuiApplicationPrivate::platform_theme != (int *)0x0) {
    (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x24))
              (&pQStack_28,QGuiApplicationPrivate::platform_theme,param_2);
    if ((local_20 & 0x3fffffff) != 0) {
      QVariant::QVariant(param_1,(QVariant *)&pQStack_28);
      QVariant::~QVariant((QVariant *)&pQStack_28);
      return param_1;
    }
    QVariant::~QVariant((QVariant *)&pQStack_28);
  }
  (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x40))
            (param_1,QGuiApplicationPrivate::platform_integration,param_3);
  return param_1;
}
