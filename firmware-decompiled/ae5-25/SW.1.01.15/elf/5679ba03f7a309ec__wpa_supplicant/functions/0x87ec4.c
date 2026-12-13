// 功能：功能未能确认；检查条件 param_1[0x148] != 0。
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
