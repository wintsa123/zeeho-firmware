// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034440、xmlParseName，操作全局量 LAB_00036890、LAB_000368a2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003683c
// 地址：0x3683c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0003683c(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;

  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00034440();
  }
  iVar2 = *(int *)(param_1 + 0x24);
  pcVar4 = (char *)(param_2 + -1);
  pcVar5 = *(char **)(iVar2 + 0x10);
  do {
    cVar3 = *pcVar5;
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
    if (cVar3 == '\0') {
      cVar3 = '\0';
      if (cVar1 == '\0') {
LAB_00036890:
        if (((byte)(cVar3 - 9) < 0x18) &&
           ((int)((0x800013U >> (uint)(byte)(cVar3 - 9)) << 0x1f) < 0)) {
LAB_000368a2:
          *(char **)(iVar2 + 0x10) = pcVar5;
          return 1;
        }
      }
LAB_0003686c:
      iVar2 = xmlParseName(param_1);
      if (param_2 == iVar2) {
        iVar2 = 1;
      }
      return iVar2;
    }
    if (cVar3 != cVar1) {
      if (cVar1 != '\0') goto LAB_0003686c;
      if (cVar3 == '>') goto LAB_000368a2;
      goto LAB_00036890;
    }
    *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
    pcVar5 = pcVar5 + 1;
  } while( true );
}
