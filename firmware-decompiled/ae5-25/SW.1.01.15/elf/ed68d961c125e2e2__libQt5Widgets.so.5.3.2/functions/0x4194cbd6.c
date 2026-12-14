// 功能：实现 insertRow：设置、写入或发送数据；调用 QTableWidget::insertRow、FUN_4194f64c，返回处理结果，反编译提示：通过 *piVar1 + 0x78 处的函数指针间接调用。
// 名称：insertRow
// 地址：0x4194cbd6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::insertRow(int) */

void __thiscall QTableWidget::insertRow(QTableWidget *this,int param_1)

{
  int *piVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  piVar1 = (int *)FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  local_20 = 0xffffffff;
  uStack_1c = 0xffffffff;
  local_18 = 0;
  uStack_14 = 0;
  (**(code **)(*piVar1 + 0x78))(piVar1,param_1,1,&local_20);
  return;
}
