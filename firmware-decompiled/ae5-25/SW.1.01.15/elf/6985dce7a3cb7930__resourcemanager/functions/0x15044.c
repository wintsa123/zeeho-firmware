// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::Parcel、android::Parcel::writeInt32、android::String8::String8、android::Parcel::writeCString、android::String8::~String8，使用字符串 "CArbiterTransmitter"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015044
// 地址：0x15044
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00015044(int param_1,int param_2,int *param_3)

{
  int iVar1;
  String8 local_84 [4];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::String8::String8(local_84,(String8 *)(*param_3 + 4));
  android::Parcel::writeCString((char *)aPStack_80);
  android::String8::~String8(local_84);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  if (*(int *)(*param_3 + 0xc) != 0) {
    android::Parcel::write(aPStack_80,*(uint *)(*param_3 + 0x10));
  }
  (**(code **)(**(int **)(param_1 + 4) + 8))
            (*(int **)(param_1 + 4),aPStack_80,aPStack_50,*(undefined4 *)(param_2 + 8));
  iVar1 = android::Parcel::readInt32();
  if (iVar1 != 0) {
    FUN_00020c10("CArbiterTransmitter","endUse fail,fatal error");
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return;
}
