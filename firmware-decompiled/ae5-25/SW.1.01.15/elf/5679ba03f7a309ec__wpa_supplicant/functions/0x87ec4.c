// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0008c738、FUN_00091624、FUN_00020a34、FUN_0009145c、FUN_00091724，使用字符串 "Flushing old station entries"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00087ec4
// 地址：0x87ec4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00087ec4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *local_18;
  undefined4 local_14;

  FUN_0008c738();
  local_14 = 3;
  local_18 = param_1;
  iVar1 = FUN_00091624();
  if (iVar1 == 0) {
    uVar2 = 0;
    if (param_1[0x148] != 0) {
      if (-1 < (int)((uint)*(byte *)(*param_1 + 0x2c) << 0x1d)) {
        FUN_00020a34(param_1[0x14a],2,"Flushing old station entries");
        iVar1 = FUN_0009145c(param_1);
        if (iVar1 != 0) {
          uVar2 = 0xffffffff;
          FUN_00020a34(param_1[0x14a],4,"Could not connect to kernel driver");
        }
      }
      if ((param_1[2] != 0) && (*(int *)(param_1[2] + 0x5b4) != 0)) {
        FUN_00020a34(param_1[0x14a],2,"Deauthenticate all stations");
        local_18 = (int *)0xffffffff;
        local_14 = CONCAT22(local_14._2_2_,0xffff);
        FUN_00091724(param_1,&local_18,3);
      }
      FUN_0008c738(param_1);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
