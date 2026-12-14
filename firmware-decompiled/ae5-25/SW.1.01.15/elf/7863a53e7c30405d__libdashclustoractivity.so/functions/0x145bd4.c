// 功能：自定义按键页刷新：读取 IPC setItem4 数据刷新界面并设选中行 0。
// 名称：ReInit
// 地址：0x145bd4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomButtons::ReInit(QSharedPointer<OperatorWidget>) */

void CustomButtons::ReInit(FirstBaseWidget *param_1)

{
  int iVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;

  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    IpcModule::get_ipc_setItem4();
    slot_setItem4_updata(param_1,local_24,uStack_20,uStack_1c,uStack_18,uStack_14);
  }
  FirstBaseWidget::SetSelectRow(param_1,0);
  return;
}
