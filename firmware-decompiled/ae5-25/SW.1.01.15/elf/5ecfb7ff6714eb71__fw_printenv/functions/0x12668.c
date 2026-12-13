// 功能：功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。
// 名称：FUN_00012668
// 地址：0x12668
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

char * FUN_00012668(char *param_1)

{
  byte param1;
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;

  sVar1 = strlen(param_1);
  if (sVar1 < 2) {
    pcVar2 = (char *)0x0;
  }
  else {
    param1 = param_1[1];
    pcVar3 = strchr("aroc",(uint)param1);
    pcVar2 = pcVar3 + -0x139ac;
    if (pcVar3 == (char *)0x0) {
      printf("## Warning: Unknown environment variable access method \'%c\'\n",param1);
      return (char *)0x0;
    }
  }
  return pcVar2;
}
