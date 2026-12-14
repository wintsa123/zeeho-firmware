// 功能：实现 insertItem：设置、写入或发送数据；调用 QListWidget::insertItem、FUN_4194af5c、FUN_419498fe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insertItem
// 地址：0x41949b14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::insertItem(int, QListWidgetItem*) */

void QListWidget::insertItem(int param_1,QListWidgetItem *param_2)

{
  undefined4 uVar1;
  int in_r2;

  if ((in_r2 == 0) || (*(int *)(in_r2 + 0xc) != 0)) {
    return;
  }
  uVar1 = FUN_4194af5c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  FUN_419498fe(uVar1,param_2);
  return;
}
