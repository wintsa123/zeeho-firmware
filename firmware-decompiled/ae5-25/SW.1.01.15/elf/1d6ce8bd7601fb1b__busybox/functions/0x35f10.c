// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097a30、FUN_0008be0c、FUN_000974ac，使用字符串 "removing leading \'%.*s\' from member names"，并访问全局量 DAT_000aa76e，根据条件分支处理。
// 名称：FUN_00035f10
// 地址：0x35f10
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00035f10(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = param_1;
  while( true ) {
    while( true ) {
      for (; *pcVar2 == '/'; pcVar2 = pcVar2 + 1) {
      }
      iVar1 = FUN_00097a30(pcVar2,&DAT_000aa76e);
      if (iVar1 == 0) break;
      pcVar2 = pcVar2 + 3;
    }
    iVar1 = FUN_0008be0c(pcVar2,&DAT_000aa76d);
    if (iVar1 == 0) break;
    pcVar2 = (char *)(iVar1 + 4);
  }
  if ((pcVar2 != param_1) && (DAT_000d9ab4 == 0)) {
    DAT_000d9ab4 = 1;
    FUN_000974ac("removing leading \'%.*s\' from member names",(int)pcVar2 - (int)param_1,param_1,
                 &DAT_000d9ab4,param_4);
  }
  return pcVar2;
}
