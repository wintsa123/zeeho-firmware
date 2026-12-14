// 功能：实现 event：处理相关业务逻辑；调用 QComboBox::event、FUN_4187399e、FUN_418ca59e、FUN_418ca5f4、FUN_418caa5e，操作全局量 LAB_418caedc，根据条件分支处理，读写参数对象字段。
// 名称：event
// 地址：0x418caec4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::event(QEvent*) */

void QComboBox::event(QEvent *param_1)

{
  QEvent *in_r1;
  uint uVar1;
  int iVar2;
  QEvent *apQStack_20 [3];

  uVar1 = (uint)*(ushort *)(in_r1 + 8);
  iVar2 = *(int *)(param_1 + 4);
  apQStack_20[0] = param_1;
  if (uVar1 != 0x5a) {
    if (0x5a < uVar1) {
      if (uVar1 - 0x7f < 3) {
        FUN_4187399e(apQStack_20,in_r1 + 0x14);
        FUN_418ca59e(iVar2,apQStack_20);
      }
      goto LAB_418caedc;
    }
    if (uVar1 != 0x25) {
      if ((uVar1 == 0x33) && (*(int **)(iVar2 + 0x104) != (int *)0x0)) {
        (**(code **)(**(int **)(iVar2 + 0x104) + 0x14))();
        return;
      }
      goto LAB_418caedc;
    }
  }
  FUN_418ca5f4(iVar2);
  FUN_418caa5e(iVar2);
LAB_418caedc:
  QWidget::event((QWidget *)param_1,in_r1);
  return;
}
