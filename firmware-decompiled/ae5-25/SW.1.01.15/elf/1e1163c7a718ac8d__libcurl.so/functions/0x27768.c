// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、FUN_00046470，使用字符串 ";type="，并访问全局量 DAT_00075880，根据条件分支处理。
// 名称：FUN_00027768
// 地址：0x27768
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00027768(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;

  puVar2 = (undefined4 *)(*DAT_00075880)(0x18,1);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x1b;
  }
  if (*(int *)(param_1 + 0x4d4) != 0) {
    iVar3 = (*DAT_0007587c)();
    *(int *)(param_2 + 0x290) = iVar3;
    if (iVar3 == 0) {
      (*DAT_00075874)(puVar2);
      return 0x1b;
    }
  }
  if (*(int *)(param_1 + 0x4d8) != 0) {
    iVar3 = (*DAT_0007587c)();
    *(int *)(param_2 + 0x294) = iVar3;
    if (iVar3 == 0) {
      (*DAT_00075874)(*(undefined4 *)(param_2 + 0x290));
      pcVar1 = DAT_00075874;
      *(undefined4 *)(param_2 + 0x290) = 0;
      (*pcVar1)(puVar2);
      return 0x1b;
    }
  }
  *(undefined4 **)(param_1 + 0x10c) = puVar2;
  pcVar4 = (char *)(*(int *)(param_1 + 0xaec) + 1);
  *puVar2 = pcVar4;
  pcVar4 = strstr(pcVar4,";type=");
  if ((pcVar4 != (char *)0x0) ||
     (pcVar4 = strstr(*(char **)(param_2 + 0x44),";type="), pcVar4 != (char *)0x0)) {
    *pcVar4 = '\0';
    iVar3 = FUN_00046470(pcVar4[6]);
    if (iVar3 == 0x41) {
      *(byte *)(param_1 + 0xb99) = *(byte *)(param_1 + 0xb99) | 0x40;
    }
    else if (iVar3 == 0x44) {
      *(byte *)(param_1 + 0xb99) = *(byte *)(param_1 + 0xb99) | 0x80;
    }
    else {
      *(byte *)(param_1 + 0xb99) = *(byte *)(param_1 + 0xb99) & 0xbf;
    }
  }
  puVar2[2] = 0;
  *(undefined8 *)(puVar2 + 4) = 0;
  *(undefined8 *)(param_2 + 0x2c0) = 0xff;
  *(undefined1 *)(param_2 + 0x2e0) = *(undefined1 *)(param_1 + 0x671);
  *(undefined1 *)(param_2 + 0x2e1) = *(undefined1 *)(param_1 + 0x492);
  return 0;
}
