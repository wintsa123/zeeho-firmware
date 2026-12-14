// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00092240，使用字符串 "validating "，并访问全局量 LAB_00093650，根据条件分支处理。
// 名称：FUN_00093608
// 地址：0x93608
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * FUN_00093608(undefined4 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;

  pcVar3 = param_2;
  do {
    pcVar6 = pcVar3;
    pcVar3 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  pcVar3 = (char *)(*xmlMallocAtomic)(pcVar6 + (1 - (int)param_2));
  if (pcVar3 == (char *)0x0) {
    FUN_00092240(param_1,"validating\n");
  }
  else {
    do {
      pcVar6 = param_2;
      if (0x17 < (byte)(*pcVar6 - 9)) break;
      param_2 = pcVar6 + 1;
    } while ((int)((0x800013U >> (uint)(byte)(*pcVar6 - 9)) << 0x1f) < 0);
    pcVar4 = pcVar3;
    while (cVar1 = *pcVar6, cVar1 != '\0') {
      if (((byte)(cVar1 - 9) < 0x18) && ((int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f) < 0))
      {
        pcVar2 = pcVar6;
        do {
          pcVar6 = pcVar2;
          uVar5 = (uint)(byte)(*pcVar6 - 9);
          if (0x17 < uVar5) {
            if (*pcVar6 == '\0') goto LAB_00093650;
            break;
          }
          pcVar2 = pcVar6 + 1;
        } while ((int)((0x800013U >> uVar5) << 0x1f) < 0);
        *pcVar4 = ' ';
      }
      else {
        pcVar6 = pcVar6 + 1;
        *pcVar4 = cVar1;
      }
      pcVar4 = pcVar4 + 1;
    }
LAB_00093650:
    *pcVar4 = '\0';
  }
  return pcVar3;
}
