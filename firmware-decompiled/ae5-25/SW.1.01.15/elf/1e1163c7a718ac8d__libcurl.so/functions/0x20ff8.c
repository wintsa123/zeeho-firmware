// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_000351bc，操作全局量 DAT_0007587c、DAT_00061b48，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020ff8
// 地址：0x20ff8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00020ff8(char *param_1,int param_2)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;

  sVar2 = strlen(param_1);
  if (sVar2 == 0) {
    pcVar3 = (char *)(*DAT_0007587c)(&DAT_00061b48);
    iVar6 = 0;
    if (pcVar3 == (char *)0x0) {
      return 0x1b;
    }
  }
  else {
    iVar6 = sVar2 * 2;
    param_1 = param_1 + -1;
    pcVar3 = (char *)(*DAT_00075870)(iVar6);
    pcVar4 = pcVar3;
    if (pcVar3 == (char *)0x0) {
      return 0x1b;
    }
    do {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
      pcVar5 = pcVar4 + 2;
      pcVar4[1] = '\0';
      *pcVar4 = cVar1;
      pcVar4 = pcVar5;
    } while (pcVar5 != pcVar3 + iVar6);
  }
  FUN_000351bc(param_2,pcVar3,iVar6);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0x14) = 0;
  (*DAT_00075874)(pcVar3);
  return 0;
}
