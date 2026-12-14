// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrndup，操作全局量 LAB_00089faa，根据条件分支处理，包含循环遍历。
// 名称：FUN_00089f78
// 地址：0x89f78
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00089f78(char *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;

  if (param_1 != (char *)0x0) {
    pcVar6 = param_1;
    do {
      pcVar3 = pcVar6;
      pcVar6 = pcVar3;
      pcVar5 = pcVar3;
      if (*pcVar3 == '\0') goto LAB_00089faa;
      uVar4 = (uint)(byte)(*pcVar3 - 9);
      pcVar1 = pcVar3;
    } while ((uVar4 < 0x18) && (pcVar6 = pcVar3 + 1, (int)((0x800013U >> uVar4) << 0x1f) < 0));
    do {
      pcVar6 = pcVar1;
      pcVar1 = pcVar6 + 1;
      pcVar5 = pcVar6;
    } while (*pcVar6 != '\0');
LAB_00089faa:
    do {
      pcVar1 = pcVar6;
      pcVar6 = pcVar1 + -1;
      if ((pcVar6 <= pcVar3) || (0x17 < (byte)(*pcVar6 - 9))) break;
    } while ((int)((0x800013U >> (uint)(byte)(*pcVar6 - 9)) << 0x1f) < 0);
    if ((param_1 != pcVar3) || (pcVar1 != pcVar5)) {
      uVar2 = xmlStrndup(pcVar3,(int)pcVar1 - (int)pcVar3);
      return uVar2;
    }
  }
  return 0;
}
