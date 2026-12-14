// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_set_prgname、FUN_0000ad04、FUN_0000abf8、open64、__errno_location，使用字符串 "Failed to open log file \'%s\': %s"，并访问全局量 DAT_00015250，根据条件分支处理。
// 名称：FUN_0000b9d4
// 地址：0xb9d4
// 组件：gtester
// 反编译器：Ghidra 12.2

uint FUN_0000b9d4(uint param_1,undefined4 *param_2)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;

  local_20 = param_2;
  local_1c = param_1;
  g_set_prgname(*param_2);
  FUN_0000ad04(&local_1c,&local_20);
  if (DAT_00015250 == 0) {
    if ((int)local_1c < 2) {
      FUN_0000abf8(0);
      uVar2 = 1;
    }
    else {
      if ((DAT_00015288 != (char *)0x0) &&
         (DAT_00015238 = open64(DAT_00015288,0x241,0x1b6), pcVar1 = DAT_00015288, DAT_00015238 < 0))
      {
        piVar3 = __errno_location();
        uVar4 = g_strerror(*piVar3);
        g_log(&DAT_0000c388,4,"Failed to open log file \'%s\': %s",pcVar1,uVar4);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      FUN_00009590("<?xml version=\"1.0\"?>\n");
      uVar4 = FUN_0000953c(DAT_0001528c);
      FUN_00009590("%s<gtester>\n",uVar4);
      DAT_0001528c = DAT_0001528c + 2;
      for (local_14 = 1; local_14 < local_1c; local_14 = local_14 + 1) {
        local_18 = local_20[local_14];
        FUN_0000a96c(local_18);
      }
      DAT_0001528c = DAT_0001528c + -2;
      uVar4 = FUN_0000953c(DAT_0001528c);
      FUN_00009590("%s</gtester>\n",uVar4);
      close(DAT_00015238);
      uVar2 = (uint)(DAT_00015284 != 0);
    }
  }
  else {
    uVar2 = FUN_0000be7c(local_1c,local_20);
  }
  return uVar2;
}
