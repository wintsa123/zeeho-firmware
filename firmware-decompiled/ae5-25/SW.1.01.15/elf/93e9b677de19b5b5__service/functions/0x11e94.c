// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::writeInt32、android::String16::String16、android::Parcel::writeString16、android::String16::~String16，根据条件分支处理。
// 名称：FUN_00011e94
// 地址：0x11e94
// 组件：service
// 反编译器：Ghidra 12.2

void FUN_00011e94(String16 *param_1,char *param_2,undefined4 param_3)

{
  char *pcStack_14;
  undefined4 uStack_10;

  pcStack_14 = param_2;
  uStack_10 = param_3;
  if (param_2 == (char *)0x0) {
    android::Parcel::writeInt32((int)param_1);
  }
  else {
    android::String16::String16((String16 *)&pcStack_14,param_2);
    android::Parcel::writeString16(param_1);
    android::String16::~String16((String16 *)&pcStack_14);
  }
  return;
}
