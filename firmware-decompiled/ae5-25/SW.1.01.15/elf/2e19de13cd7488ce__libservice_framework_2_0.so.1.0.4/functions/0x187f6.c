// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::Parcel、FUN_0001bed0、FUN_0001bf14、FUN_000170d6、FUN_000170e6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000187f6
// 地址：0x187f6
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000187f6(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_84 [4];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  FUN_0001bed0(param_4,aPStack_80);
  FUN_0001bf14(param_3,aPStack_80);
  FUN_000170d6(auStack_84,param_2 + 0xa8);
  (**(code **)(**(int **)(param_2 + 0xc0) + 0x14))
            (*(int **)(param_2 + 0xc0),2,aPStack_80,aPStack_50,0);
  FUN_000170e6(auStack_84);
  iVar1 = android::Parcel::readInt32();
  if (iVar1 == 1) {
    uVar2 = FUN_0001bf68(param_2 + 0x8c,aPStack_50);
  }
  else {
    uVar2 = 0;
  }
  FUN_000187e0(param_1,uVar2);
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return param_1;
}
