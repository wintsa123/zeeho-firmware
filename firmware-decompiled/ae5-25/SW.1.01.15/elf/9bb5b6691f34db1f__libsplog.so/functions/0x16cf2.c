// 功能：实现 logCMD：输出日志或调试信息；调用 BpLogService::logCMD、android::Parcel::Parcel、splog::ILogService::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：logCMD
// 地址：0x16cf2
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* BpLogService::logCMD(int, char const*) */

int BpLogService::logCMD(int param_1,char *param_2)

{
  int iVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  splog::ILogService::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  iVar1 = android::Parcel::writeCString((char *)aPStack_78);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),3,aPStack_78,aPStack_48,0);
    iVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return iVar1;
}
