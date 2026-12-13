// 功能：功能未能确认；检查条件 param_1[0x148] != 0。
// 名称：FUN_0001eed0
// 地址：0x1eed0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001eed0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *local_18;
  undefined4 local_14;

  local_18 = param_1;
  local_14 = param_2;
  iVar1 = FUN_0002381e();
  if (iVar1 == 0) {
    uVar2 = 0;
    if (param_1[0x148] != 0) {
      if (-1 < (int)((uint)*(byte *)(*param_1 + 0x2c) << 0x1d)) {
        FUN_000338a0(param_1[0x14a],2,"Flushing old station entries");
        iVar1 = FUN_00023656(param_1);
        if (iVar1 != 0) {
          uVar2 = 0xffffffff;
          FUN_000338a0(param_1[0x14a],4,"Could not connect to kernel driver");
        }
      }
      if ((param_1[2] != 0) && (*(int *)(param_1[2] + 0x4ec) != 0)) {
        FUN_000338a0(param_1[0x14a],2,"Deauthenticate all stations");
        local_18 = (int *)0xffffffff;
        local_14 = CONCAT22(local_14._2_2_,0xffff);
        FUN_00023920(param_1,&local_18,param_2);
      }
      FUN_0002905c(param_1);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
