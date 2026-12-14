// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_001899c5，根据条件分支处理。
// 名称：FUN_000e5300
// 地址：0xe5300
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e5300(undefined4 param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  uint uVar3;
  char *local_28;
  uint local_24;
  uint local_20;
  undefined4 uStack_1c;

  if (DAT_001899c5 == '\0') {
    return;
  }
  local_24 = 0;
  local_20 = 0;
  local_28 = (char *)0x0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000deab2:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar3 = DAT_00187970 + 0xffff & -DAT_00187970;
  pcVar1 = (char *)FUN_000e538c(uVar3,"InternalMmapVector");
  FUN_000e29fc(pcVar1,local_28,local_20);
  FUN_000e5414(local_28,local_24);
  local_28 = pcVar1;
  local_24 = uVar3;
  if (local_20 < 0x10000) {
    if (uVar3 < 0x10000) {
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000deab2;
      uVar3 = DAT_00187970 + 0xffff & -DAT_00187970;
      pcVar1 = (char *)FUN_000e538c(uVar3,"InternalMmapVector");
      FUN_000e29fc(pcVar1,local_28,local_20);
      FUN_000e5414(local_28,local_24);
      local_28 = pcVar1;
      local_24 = uVar3;
    }
    FUN_000e2a6c(local_28 + local_20,0,0x10000 - local_20);
  }
  local_20 = 0x10000;
  uStack_1c = 0;
  *local_28 = '\0';
  FUN_000e6f30(&local_28,&DAT_000fff88,param_1);
  pcVar1 = local_28;
  while (puVar2 = (undefined1 *)FUN_000e2bc8(pcVar1,10), puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
    FUN_000e52ec(pcVar1);
    pcVar1 = puVar2 + 1;
  }
  if (*pcVar1 == '\0') {
    FUN_000e5414(local_28,local_24);
    return;
  }
  FUN_000e52ec(pcVar1);
  FUN_000e5414(local_28,local_24);
  return;
}
