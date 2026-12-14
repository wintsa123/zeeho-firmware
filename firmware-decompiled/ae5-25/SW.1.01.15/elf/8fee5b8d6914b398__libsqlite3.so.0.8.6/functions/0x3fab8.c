// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、sqlite3_randomness、sqlite3_snprintf，使用字符串 "SQLITE_TMPDIR"，并访问全局量 DAT_00099fd8，根据条件分支处理。
// 名称：FUN_0003fab8
// 地址：0x3fab8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fab8(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined8 local_90 [2];
  uint local_80;

  *param_2 = 0;
  puVar3 = sqlite3_temp_directory;
  if (DAT_00099fd8 == (char *)0x0) {
    DAT_00099fd8 = getenv("SQLITE_TMPDIR");
  }
  if (DAT_00099fdc == (char *)0x0) {
    DAT_00099fdc = getenv("TMPDIR");
  }
  ppuVar4 = &DAT_00099fd8;
  while ((((puVar3 == (undefined *)0x0 || (iVar1 = (*DAT_00099574)(puVar3,local_90), iVar1 != 0)) ||
          ((local_80 & 0xf000) != 0x4000)) || (iVar1 = (*DAT_0009955c)(puVar3,3), iVar1 != 0))) {
    if (ppuVar4 == &PTR_DAT_00099ff0) {
      return 0x190a;
    }
    puVar3 = *ppuVar4;
    ppuVar4 = ppuVar4 + 1;
  }
  iVar1 = 0xc;
  while( true ) {
    sqlite3_randomness(8,local_90);
    param_2[param_1 + -2] = '\0';
    sqlite3_snprintf(param_1,param_2,"%s/etilqs_%llx%c",puVar3,local_90[0],0);
    if ((param_2[param_1 + -2] != '\0') || (iVar1 = iVar1 + -1, iVar1 == 0)) break;
    iVar2 = (*DAT_0009955c)(param_2);
    if (iVar2 != 0) {
      return 0;
    }
  }
  return 1;
}
