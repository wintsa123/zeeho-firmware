// 功能：功能未能确认；函数体调用了 FUN_000e44b8、FUN_000e0fd4。
// 名称：FUN_000e8dc4
// 地址：0xe8dc4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e8dc4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;

  local_2c = 0;
  local_28 = 0;
  local_30 = (undefined1 *)0x0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000e8eda:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar2 = DAT_00187970 + 0x3ff & -DAT_00187970;
  puVar1 = (undefined1 *)FUN_000e538c(uVar2,"InternalMmapVector");
  FUN_000e29fc(puVar1,local_30,local_28);
  FUN_000e5414(local_30,local_2c);
  local_30 = puVar1;
  local_2c = uVar2;
  if (local_28 < 0x400) {
    if (uVar2 < 0x400) {
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000e8eda;
      uVar2 = DAT_00187970 + 0x3ff & -DAT_00187970;
      puVar1 = (undefined1 *)FUN_000e538c(uVar2,"InternalMmapVector");
      FUN_000e29fc(puVar1,local_30,local_28);
      FUN_000e5414(local_30,local_2c);
      local_30 = puVar1;
      local_2c = uVar2;
    }
    FUN_000e2a6c(local_30 + local_28,0,0x400 - local_28);
  }
  local_24 = 0;
  local_28 = 0x400;
  *local_30 = 0;
  FUN_000e6f30(&local_30,"%s ",param_1);
  FUN_000e9bc0(&local_30,"%L %F",0,param_2,DAT_00189a25,DAT_001899b4,&DAT_00115a58);
  FUN_000de624(local_30,param_3);
  FUN_000e5414(local_30,local_2c);
  return;
}
