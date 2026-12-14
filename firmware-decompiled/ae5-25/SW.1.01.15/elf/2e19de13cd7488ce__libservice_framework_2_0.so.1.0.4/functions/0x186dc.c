// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、FUN_00018f64、FUN_000191f4、android::Parcel::Parcel、FUN_000170d6，使用字符串 "[ServiceFramework]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000186dc
// 地址：0x186dc
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

bool FUN_000186dc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [24];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  FUN_0001631c(auStack_98,"[ServiceFramework]","ServiceProxy","disconnect",0);
  uVar1 = FUN_00018f64();
  FUN_000191f4(uVar1,param_1 + 0x74);
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  FUN_000170d6(auStack_9c,param_1 + 0xa8);
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x14))
            (*(int **)(param_1 + 0xc0),1,aPStack_80,aPStack_50,0);
  iVar2 = android::Parcel::readInt32();
  if (iVar2 != 0) {
    __android_log_print(6,"[ServiceFramework][ServiceProxy]","shutdown failed,service name[%s]",
                        *(undefined4 *)(param_1 + 0x74));
  }
  FUN_000170e6(auStack_9c);
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  FUN_000163f4(auStack_98);
  return iVar2 == 0;
}
