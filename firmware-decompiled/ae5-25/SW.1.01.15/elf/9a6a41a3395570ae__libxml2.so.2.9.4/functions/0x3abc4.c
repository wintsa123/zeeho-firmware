// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037af0、xmlParseName，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003abc4
// 地址：0x3abc4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0003abc4(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;

  if (*(int *)(param_1 + 0x124) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa
       ) {
      FUN_00037af0();
    }
  }
  if (*(int *)(param_1 + 0xac) == -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24);
    pcVar3 = *(char **)(iVar1 + 0x10);
    cVar2 = *pcVar3;
    if (cVar2 != '\0') {
      pcVar4 = (char *)(param_2 + -1);
      do {
        pcVar4 = pcVar4 + 1;
        if (*pcVar4 != cVar2) {
          if (*pcVar4 != '\0') break;
          if (cVar2 != '>') {
            if (0x17 < (byte)(cVar2 - 9)) break;
            if (-1 < (int)((0x800013U >> (uint)(byte)(cVar2 - 9)) << 0x1f)) break;
          }
          *(char **)(iVar1 + 0x10) = pcVar3;
          return 1;
        }
        *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
        pcVar3 = pcVar3 + 1;
        cVar2 = *pcVar3;
      } while (cVar2 != '\0');
    }
    iVar1 = xmlParseName(param_1);
    if (param_2 == iVar1) {
      iVar1 = 1;
    }
  }
  return iVar1;
}
