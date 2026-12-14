// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOption::QStyleOption、FUN_41902fa8、QWidget::style、QStyleOption::~QStyleOption，读写参数对象字段，返回处理结果。
// 名称：FUN_4190301a
// 地址：0x4190301a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4190301a(undefined4 *param_1,QWidget *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  QStyleOption aQStack_40 [48];

  QStyleOption::QStyleOption(aQStack_40,1,0);
  FUN_41902fa8(param_2,aQStack_40);
  piVar1 = (int *)QWidget::style(param_2);
  uVar2 = (**(code **)(*piVar1 + 0x70))
                    (piVar1,0x38,aQStack_40,*(undefined4 *)(*(int *)(param_2 + 4) + 8));
  *param_1 = uVar2;
  param_1[1] = uVar2;
  QStyleOption::~QStyleOption(aQStack_40);
  return param_1;
}
