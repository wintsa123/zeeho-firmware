// 功能：实现 update：设置、写入或发送数据；调用 QWidget::update，返回处理结果。
// 名称：update
// 地址：0x41881364
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::update() */

void __thiscall QWidget::update(QWidget *this)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  int iStack_c;

  iVar1 = *(int *)(this + 0x14);
  local_10 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iStack_c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_18 = 0;
  uStack_14 = 0;
  update(this,(QRect *)&local_18);
  return;
}
