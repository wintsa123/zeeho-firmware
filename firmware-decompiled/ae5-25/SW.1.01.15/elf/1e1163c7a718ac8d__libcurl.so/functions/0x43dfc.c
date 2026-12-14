// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00019d10，操作全局量 DAT_00061b48、LAB_00043e5e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00043dfc
// 地址：0x43dfc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00043dfc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;

  pcVar6 = *(char **)(param_1 + 0x7d8);
  sVar3 = strlen(pcVar6);
  if (sVar3 < 5) {
    FUN_00019d10(param_2,&DAT_00061b48,0,0,param_4);
    return 0;
  }
  pcVar5 = (char *)(sVar3 - 4);
  pcVar4 = pcVar6 + 4;
  if (pcVar6[4] == ' ' || pcVar6[4] == '\t') {
    pcVar2 = pcVar6 + 5;
    do {
      pcVar4 = pcVar2;
      pcVar5 = pcVar6 + (sVar3 - (int)pcVar4);
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 == '\t' || *pcVar4 == ' ');
  }
  pcVar6 = pcVar4 + (int)(pcVar5 + -1);
  do {
    if (pcVar4 + -1 == pcVar6) {
      pcVar5 = (char *)0x0;
      pcVar6 = pcVar4;
      goto LAB_00043e5e;
    }
    pcVar5 = pcVar6 + (1 - (int)pcVar4);
    cVar1 = *pcVar6;
  } while (((byte)(cVar1 - 9) < 0x18) &&
          (pcVar6 = pcVar6 + -1, (int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f) < 0));
  pcVar6 = pcVar4 + (int)pcVar5;
LAB_00043e5e:
  *pcVar6 = '\0';
  FUN_00019d10(param_2,pcVar4,pcVar5,0,param_4);
  return 0;
}
