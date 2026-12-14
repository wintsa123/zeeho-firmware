// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e740、FUN_0003cb74、FUN_0003cdc0，使用字符串 "%s"，并访问全局量 LAB_00033ab8，根据条件分支处理。
// 名称：FUN_00033a90
// 地址：0x33a90
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00033a90(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar2 = *(undefined4 **)(param_1 + 0x10c);
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (param_2 != 0) {
    FUN_0001e740(iVar3,1,param_3,param_4,param_4);
    goto LAB_00033ab8;
  }
  if ((*(char *)(param_1 + 0x672) == '\0') && (puVar2[8] == 0)) {
    if ((puVar2[3] != 0) || (puVar2[4] != 0)) {
      if (((int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1b) < 0) || (*(int *)(param_1 + 0x210) != 0))
      goto LAB_00033b74;
      *(undefined4 *)(iVar3 + 700) = 10;
LAB_00033b30:
      do {
        param_2 = FUN_0003cb74(param_1,iVar3 + 0x248,1,0);
      } while (*(int *)(iVar3 + 700) != 0 && param_2 == 0);
      goto LAB_00033ab8;
    }
    if (((int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1b) < 0) || (*(int *)(param_1 + 0x210) != 0)) {
LAB_00033b74:
      param_2 = FUN_0003cdc0(param_1,iVar3 + 0x248,"%s",&DAT_00061b48);
      if (param_2 != 0) goto LAB_00033ab8;
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 0xc;
      if (*(int *)(iVar3 + 700) != 0) goto LAB_00033b30;
    }
  }
  param_2 = 0;
LAB_00033ab8:
  (*DAT_00075874)(puVar2[1]);
  pcVar1 = DAT_00075874;
  puVar2[1] = 0;
  (*pcVar1)(puVar2[2]);
  pcVar1 = DAT_00075874;
  puVar2[2] = 0;
  (*pcVar1)(puVar2[3]);
  pcVar1 = DAT_00075874;
  puVar2[3] = 0;
  (*pcVar1)(puVar2[4]);
  pcVar1 = DAT_00075874;
  puVar2[4] = 0;
  (*pcVar1)(puVar2[5]);
  pcVar1 = DAT_00075874;
  puVar2[5] = 0;
  (*pcVar1)(puVar2[6]);
  pcVar1 = DAT_00075874;
  puVar2[6] = 0;
  (*pcVar1)(puVar2[7]);
  pcVar1 = DAT_00075874;
  puVar2[7] = 0;
  (*pcVar1)(puVar2[8]);
  pcVar1 = DAT_00075874;
  puVar2[8] = 0;
  (*pcVar1)(puVar2[9]);
  puVar2[9] = 0;
  *puVar2 = 0;
  return param_2;
}
