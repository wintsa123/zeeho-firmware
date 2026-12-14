// 功能：DrivingAssistanceSet::ReInit：IpcModule 存在时读取 setItem3 与 setItem4 当前报文，分别调用 slot_setItem3_updata、slot_setItem4_updata 刷新显示（setItem4 带入 setItem3 高字节）；最后 SetSelectRow(param_1,0) 选中首行。
// 名称：ReInit
// 地址：0x13d00c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrivingAssistanceSet::ReInit(QSharedPointer<OperatorWidget>) */

void DrivingAssistanceSet::ReInit(FirstBaseWidget *param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined3 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    IpcModule::get_ipc_setItem3();
    slot_setItem3_updata(param_1,local_24,uStack_20,uStack_1c,uStack_18,uStack_14);
    uVar2 = (undefined1)((uint)uStack_14 >> 0x18);
    IpcModule::get_ipc_setItem4();
    slot_setItem4_updata(param_1,local_38,uStack_34,uStack_30,local_2c,CONCAT13(uVar2,uStack_28));
  }
  FirstBaseWidget::SetSelectRow(param_1,0);
  return;
}
