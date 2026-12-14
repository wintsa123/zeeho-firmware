// 功能：实现 SDBG_CMD_READ：查询、读取或获取所需数据；调用 BpDispControl::SDBG_CMD_READ、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::write，返回处理结果。
// 名称：SDBG_CMD_READ
// 地址：0x1cfc8
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::SDBG_CMD_READ(dispctrl::DebugCmdType_t*) */

undefined4 __thiscall BpDispControl::SDBG_CMD_READ(BpDispControl *this,DebugCmdType_t *param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::write(aPStack_78,(uint)param_1);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x52,aPStack_78,aPStack_48,0);
  android::Parcel::read(aPStack_48,(uint)param_1);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
