// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001bef2、android::Parcel::readInt32、FUN_0001bf68、__android_log_print、FUN_00017e3c，使用字符串 "[ServiceFramework][SubServiceProxy]"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b2f0
// 地址：0x1b2f0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b2f0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  local_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
  FUN_0001bef2(&local_24,param_3);
  iVar2 = android::Parcel::readInt32();
  piVar3 = (int *)FUN_0001bf68(*(int *)(param_1 + 0xc) + 0x24,param_3);
  if (piVar3 == (int *)0x0) {
    __android_log_print(6,"[ServiceFramework][SubServiceProxy]",
                        "notify was not processed!!!,class invaild");
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x40);
    if (iVar4 != 0) {
      if (iVar2 == 0) {
        FUN_00017e3c(iVar4,&local_24,piVar3);
      }
      else {
        FUN_00017ee0(&local_2c,iVar4,&local_24,piVar3);
        if (local_28 == (int *)0x0) {
          android::Parcel::writeInt32(param_4);
        }
        else {
          android::Parcel::writeInt32(param_4);
          FUN_0001bf14(local_28,param_4);
        }
        if (local_2c != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_2c);
            iVar2 = *local_2c;
            bVar1 = (bool)hasExclusiveAccess(local_2c);
          } while (!bVar1);
          *local_2c = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 + -1 == 0) {
            if (local_28 != (int *)0x0) {
              (**(code **)(*local_28 + 4))();
            }
            local_28 = (int *)0x0;
            if (local_2c != (int *)0x0) {
              operator_delete(local_2c,4);
            }
          }
        }
      }
    }
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  return 0;
}
