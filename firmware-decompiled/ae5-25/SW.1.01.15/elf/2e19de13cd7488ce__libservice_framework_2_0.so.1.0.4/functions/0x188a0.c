// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、android::Parcel::Parcel、android::String16::String16、android::defaultServiceManager、__android_log_print，使用字符串 "[ServiceFramework]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000188a0
// 地址：0x188a0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000188a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  String16 aSStack_b0 [4];
  int *local_ac;
  int local_a8;
  int *local_a4;
  undefined1 auStack_a0 [24];
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  FUN_0001631c(auStack_a0,"[ServiceFramework]","ServiceProxy","connect",0);
  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  android::String16::String16(aSStack_b0,*(char **)(param_1 + 0x74));
  android::defaultServiceManager();
  (**(code **)(*local_ac + 0x10))(&local_a8,local_ac,aSStack_b0);
  if (local_a8 == 0) {
    __android_log_print(6,"[ServiceFramework][ServiceProxy]",
                        "connect failed:ServiceManager have no service named [%s]",
                        *(undefined4 *)(param_1 + 0x74));
    uVar2 = 0;
  }
  else {
    FUN_00018538(param_1 + 0xc0,local_a8);
    local_a4 = *(int **)(param_1 + 0xc4);
    if (local_a4 != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_a4 + -0xc) + (int)local_a4));
    }
    android::Parcel::writeStrongBinder((sp *)aPStack_88);
    FUN_00018886(&local_a4);
    FUN_000170d6(&local_a4,param_1 + 0xa8);
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x14))
              (*(int **)(param_1 + 0xc0),0,aPStack_88,aPStack_58,0);
    FUN_000170e6(&local_a4);
    iVar1 = android::Parcel::readInt32();
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x18))(*(int **)(param_1 + 0xc0),param_1 + 200,0);
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
      __android_log_print(6,"[ServiceFramework][ServiceProxy]",
                          "connect failed:set notifier failed,service name[%s]",
                          *(undefined4 *)(param_1 + 0x74));
    }
  }
  FUN_00018886(&local_a8);
  if (local_ac != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*local_ac + -0xc) + (int)local_ac));
  }
  android::String16::~String16(aSStack_b0);
  android::Parcel::~Parcel(aPStack_58);
  android::Parcel::~Parcel(aPStack_88);
  FUN_000163f4(auStack_a0);
  return uVar2;
}
