// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000212fc、FUN_0001ddd8、IsPowerOfTwo、FUN_0002a4d0、FUN_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_000c2ad0，根据条件分支处理。
// 名称：FUN_0001b36c
// 地址：0x1b36c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001b36c(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *local_28;
  uint local_24;
  uint local_20;
  undefined4 uStack_1c;

  if (DAT_000c2ad0 == '\0') {
    return;
  }
  local_24 = 0;
  local_20 = 0;
  local_28 = (undefined1 *)0x0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_0001b464:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar2 = -DAT_000c0a70 & DAT_000c0a70 + 0x3ff;
  puVar1 = (undefined1 *)FUN_000221d0(uVar2,"InternalMmapVector");
  FUN_0001f840(puVar1,local_28,local_20);
  FUN_00022258(local_28,local_24);
  local_28 = puVar1;
  local_24 = uVar2;
  if (local_20 < 0x400) {
    if (uVar2 < 0x400) {
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0001b464;
      uVar2 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
      puVar1 = (undefined1 *)FUN_000221d0(uVar2,"InternalMmapVector");
      FUN_0001f840(puVar1,local_28,local_20);
      FUN_00022258(local_28,local_24);
      local_28 = puVar1;
      local_24 = uVar2;
    }
    FUN_0001f8b0(local_28 + local_20,0,0x400 - local_20);
  }
  local_20 = 0x400;
  uStack_1c = 0;
  *local_28 = 0;
  if (param_2 == 0) {
    param_2 = DAT_00055380;
  }
  FUN_00023d74(&local_28,"SUMMARY: %s: %s",param_2,param_1);
  __sanitizer_report_error_summary(local_28);
  FUN_00022258(local_28,local_24);
  return;
}
