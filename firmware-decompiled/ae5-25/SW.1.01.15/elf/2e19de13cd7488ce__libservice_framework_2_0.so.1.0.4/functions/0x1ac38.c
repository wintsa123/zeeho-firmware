// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、__android_log_print、FUN_000187e0、android::Parcel::Parcel、android::Parcel::writeCString，使用字符串 "[ServiceFramework]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ac38
// 地址：0x1ac38
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ac38(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_98 [24];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  FUN_0001631c(auStack_98,"[ServiceFramework]","SubServiceCarrier","ipcCall",0);
  if (*(int *)(param_2 + 0xc4) == 0) {
    __android_log_print(6,"[ServiceFramework][SubServiceCarrier]",
                        "master service not connected,[%s]",*(undefined4 *)(param_2 + 0x28));
    FUN_000187e0(param_1,0);
  }
  else {
    android::Parcel::Parcel(aPStack_80);
    android::Parcel::Parcel(aPStack_50);
    iVar1 = android::Parcel::writeCString((char *)aPStack_80);
    if (iVar1 != 0) {
      __android_log_print(5,"[ServiceFramework][SubServiceCarrier]","writeCString fail.");
    }
    FUN_0001bf14(param_3,aPStack_80);
    (**(code **)(**(int **)(param_2 + 0xc4) + 0x14))
              (*(int **)(param_2 + 0xc4),4,aPStack_80,aPStack_50,0);
    iVar1 = android::Parcel::readInt32();
    if (iVar1 == 1) {
      uVar2 = FUN_0001bf68(param_2 + 0xa8,aPStack_50);
    }
    else {
      uVar2 = 0;
    }
    FUN_000187e0(param_1,uVar2);
    android::Parcel::~Parcel(aPStack_50);
    android::Parcel::~Parcel(aPStack_80);
  }
  FUN_000163f4(auStack_98);
  return param_1;
}
