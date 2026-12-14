// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000212fc、FUN_0001ddd8、IsPowerOfTwo、FUN_0002a4d0、FUN_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_000c2ac5，根据条件分支处理。
// 名称：FUN_00022144
// 地址：0x22144
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00022144(undefined4 param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  uint uVar3;
  char *local_28;
  uint local_24;
  uint local_20;
  undefined4 uStack_1c;

  if (DAT_000c2ac5 == '\0') {
    return;
  }
  local_24 = 0;
  local_20 = 0;
  local_28 = (char *)0x0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_0001b7fa:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar3 = DAT_000c0a70 + 0xffff & -DAT_000c0a70;
  pcVar1 = (char *)FUN_000221d0(uVar3,"InternalMmapVector");
  FUN_0001f840(pcVar1,local_28,local_20);
  FUN_00022258(local_28,local_24);
  local_28 = pcVar1;
  local_24 = uVar3;
  if (local_20 < 0x10000) {
    if (uVar3 < 0x10000) {
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0001b7fa;
      uVar3 = DAT_000c0a70 + 0xffff & -DAT_000c0a70;
      pcVar1 = (char *)FUN_000221d0(uVar3,"InternalMmapVector");
      FUN_0001f840(pcVar1,local_28,local_20);
      FUN_00022258(local_28,local_24);
      local_28 = pcVar1;
      local_24 = uVar3;
    }
    FUN_0001f8b0(local_28 + local_20,0,0x10000 - local_20);
  }
  local_20 = 0x10000;
  uStack_1c = 0;
  *local_28 = '\0';
  FUN_00023d74(&local_28,"%s",param_1);
  pcVar1 = local_28;
  while (puVar2 = (undefined1 *)FUN_0001fa0c(pcVar1,10), puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
    FUN_00022130(pcVar1);
    pcVar1 = puVar2 + 1;
  }
  if (*pcVar1 == '\0') {
    FUN_00022258(local_28,local_24);
    return;
  }
  FUN_00022130(pcVar1);
  FUN_00022258(local_28,local_24);
  return;
}
