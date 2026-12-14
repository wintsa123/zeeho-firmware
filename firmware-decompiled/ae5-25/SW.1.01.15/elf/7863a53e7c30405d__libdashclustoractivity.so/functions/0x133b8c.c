// 功能：StatusDataInfo::ReInit：两次调用 mcucom_get_MaintenanceInfo 获取合并的保养信息，低 16 位写入 this+0x68（剩余里程）、高 16 位写入 this+0x6c（剩余天数）；调用 slots_update_timeunix 刷新到期日期，IpcModule 存在时调用 get_ipc_setItem1 并用返回的单位信息调用 slots_unit_data，最后 checkStatusUpdate。
// 名称：ReInit
// 地址：0x133b8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::ReInit(QSharedPointer<OperatorWidget>) */

void StatusDataInfo::ReInit(StatusDataInfo *param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uVar1 = MCUCOMModule::mcucom_get_MaintenanceInfo();
  *(uint *)(param_1 + 0x68) = (uint)uVar1;
  uVar2 = MCUCOMModule::mcucom_get_MaintenanceInfo();
  *(uint *)(param_1 + 0x6c) = uVar2 >> 0x10;
  slots_update_timeunix((int)param_1);
  if (*(int *)(param_1 + 0x84) != 0) {
    IpcModule::get_ipc_setItem1();
    slots_unit_data(param_1,local_1c,uStack_18,uStack_14);
  }
  checkStatusUpdate(param_1);
  return;
}
