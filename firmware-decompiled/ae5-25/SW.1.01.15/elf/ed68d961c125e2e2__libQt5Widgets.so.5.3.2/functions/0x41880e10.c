// 功能：实现 inputMethodQuery：查询、读取或获取所需数据；调用 QWidget::inputMethodQuery、QVariant::QVariant、QFont::operator_cast_to_QVariant、inputMethodHints，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：inputMethodQuery
// 地址：0x41880e10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::inputMethodQuery(Qt::InputMethodQuery) const */

QVariant * QWidget::inputMethodQuery(QVariant *param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  QVariant *local_18;
  int *local_14;
  uint uStack_10;
  int local_c;

  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  local_c = param_4;
  if (param_3 == 0x80) {
    (**(code **)(*param_2 + 0xc0))(param_1,param_2,8);
    return param_1;
  }
  if (param_3 < 0x81) {
    if (param_3 == 2) {
      iVar1 = param_2[5];
      local_c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
      local_18 = (QVariant *)(((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1) / 2);
      local_14 = (int *)0x0;
      uStack_10 = (uint)local_18;
      ::QVariant::QVariant(param_1,(QRect *)&local_18);
      return param_1;
    }
    if (param_3 == 4) {
      QFont::operator_cast_to_QVariant((QFont *)param_1);
      return param_1;
    }
  }
  else if (param_3 == 0x100) {
    iVar1 = inputMethodHints();
    ::QVariant::QVariant(param_1,iVar1);
    return param_1;
  }
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  return param_1;
}
