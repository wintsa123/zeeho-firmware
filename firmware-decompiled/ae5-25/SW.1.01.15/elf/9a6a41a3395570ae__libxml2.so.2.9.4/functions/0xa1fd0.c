// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrndup，操作全局量 LAB_000a2066、LAB_000a2034，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a1fd0
// 地址：0xa1fd0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000a1fd0(char *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  bool bVar6;

  cVar4 = *param_1;
  pcVar2 = param_1;
  if (cVar4 == '\0') {
    pcVar2 = param_1 + -1;
    bVar6 = true;
LAB_000a2066:
    pcVar5 = pcVar2;
    pcVar2 = param_1;
  }
  else {
    while( true ) {
      pcVar5 = pcVar2 + 1;
      if ((0x17 < (byte)(cVar4 - 9)) || (-1 < (int)((0x800013U >> (uint)(byte)(cVar4 - 9)) << 0x1f))
         ) break;
      cVar4 = pcVar2[1];
      if (cVar4 == '\0') {
        bVar6 = pcVar5 == param_1;
        param_1 = pcVar5;
        goto LAB_000a2066;
      }
      pcVar2 = pcVar5;
    }
    if (*pcVar2 == '\0') {
      bVar6 = param_1 == pcVar2;
      param_1 = pcVar2;
      pcVar5 = pcVar2 + -1;
    }
    else {
      pcVar3 = pcVar2;
      do {
        pcVar5 = pcVar3;
        pcVar3 = pcVar5 + 1;
      } while (*pcVar3 != '\0');
      bVar6 = param_1 == pcVar2;
      param_1 = pcVar2;
      pcVar2 = pcVar3;
    }
  }
  pcVar3 = pcVar2;
  if (param_1 < pcVar5) {
    do {
      pcVar3 = pcVar5;
      if ((0x17 < (byte)(*pcVar3 - 9)) ||
         (-1 < (int)((0x800013U >> (uint)(byte)(*pcVar3 - 9)) << 0x1f))) {
        pcVar3 = pcVar3 + 1;
        if (pcVar2 != pcVar3) {
          bVar6 = false;
        }
        goto LAB_000a2034;
      }
      pcVar5 = pcVar3 + -1;
    } while (param_1 != pcVar3 + -1);
    if (pcVar2 != pcVar3) {
      bVar6 = false;
    }
  }
LAB_000a2034:
  if (bVar6) {
    return 0;
  }
  uVar1 = xmlStrndup(param_1,(int)pcVar3 - (int)param_1);
  return uVar1;
}
