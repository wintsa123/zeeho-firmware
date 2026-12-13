// 功能：功能未能确认；可见查找字符串中的字符的操作。
// 名称：FUN_00012634
// 地址：0x12634
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

char * FUN_00012634(byte *param_1)

{
  byte param1;
  char *pcVar1;
  char *pcVar2;

  param1 = *param_1;
  pcVar2 = (char *)0x0;
  if (param1 != 0) {
    pcVar1 = strchr("sdxb",(uint)param1);
    pcVar2 = pcVar1 + -0x139a4;
    if (pcVar1 == (char *)0x0) {
      printf("## Warning: Unknown environment variable type \'%c\'\n",param1);
      return (char *)0x0;
    }
  }
  return pcVar2;
}
