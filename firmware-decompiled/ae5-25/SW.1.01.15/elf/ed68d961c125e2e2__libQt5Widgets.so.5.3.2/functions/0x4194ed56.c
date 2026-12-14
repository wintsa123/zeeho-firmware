// 功能：实现 visualItemRect：处理相关业务逻辑；调用 QTableWidget::visualItemRect、FUN_4194f64c、FUN_4194e548，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：visualItemRect
// 地址：0x4194ed56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::visualItemRect(QTableWidgetItem const*) const */

QTableWidgetItem * QTableWidget::visualItemRect(QTableWidgetItem *param_1)

{
  undefined4 uVar1;
  int *in_r1;
  int in_r2;
  QTableWidgetItem *apQStack_20 [4];

  if (in_r2 == 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    apQStack_20[0] = param_1;
    uVar1 = FUN_4194f64c(*(undefined4 *)(in_r1[1] + 0x18c));
    FUN_4194e548(apQStack_20,uVar1);
    (**(code **)(*in_r1 + 0xe4))(param_1);
  }
  return param_1;
}
