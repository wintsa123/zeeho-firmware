// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_001899d0，根据条件分支处理。
// 名称：FUN_000de624
// 地址：0xde624
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000de624(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *local_28;
  uint local_24;
  uint local_20;
  undefined4 uStack_1c;

  if (DAT_001899d0 == '\0') {
    return;
  }
  local_24 = 0;
  local_20 = 0;
  local_28 = (undefined1 *)0x0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000de71c:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar2 = -DAT_00187970 & DAT_00187970 + 0x3ff;
  puVar1 = (undefined1 *)FUN_000e538c(uVar2,"InternalMmapVector");
  FUN_000e29fc(puVar1,local_28,local_20);
  FUN_000e5414(local_28,local_24);
  local_28 = puVar1;
  local_24 = uVar2;
  if (local_20 < 0x400) {
    if (uVar2 < 0x400) {
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000de71c;
      uVar2 = DAT_00187970 + 0x3ff & -DAT_00187970;
      puVar1 = (undefined1 *)FUN_000e538c(uVar2,"InternalMmapVector");
      FUN_000e29fc(puVar1,local_28,local_20);
      FUN_000e5414(local_28,local_24);
      local_28 = puVar1;
      local_24 = uVar2;
    }
    FUN_000e2a6c(local_28 + local_20,0,0x400 - local_20);
  }
  local_20 = 0x400;
  uStack_1c = 0;
  *local_28 = 0;
  if (param_2 == 0) {
    param_2 = DAT_0012f958;
  }
  FUN_000e6f30(&local_28,"SUMMARY: %s: %s",param_2,param_1);
  __sanitizer_report_error_summary(local_28);
  FUN_000e5414(local_28,local_24);
  return;
}
