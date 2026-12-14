// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf，使用字符串 "ZONE"，并访问全局量 DAT_0002bb44，根据条件分支处理。
// 名称：FUN_0001296c
// 地址：0x1296c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_0001296c(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;

  if (param_2 == 5) {
    pcVar1 = "ZONE";
    piVar3 = (int *)&DAT_0002bb44;
  }
  else {
    pcVar1 = "QUERY";
    piVar3 = (int *)&UNK_0002bb80;
  }
  iVar2 = 0;
  while( true ) {
    if (iVar2 == param_1) {
      return pcVar1;
    }
    pcVar1 = (char *)piVar3[4];
    if (pcVar1 == (char *)0x0) break;
    iVar2 = piVar3[3];
    piVar3 = piVar3 + 3;
  }
  sprintf(&DAT_0002c170,"%d",param_1);
  return &DAT_0002c170;
}
