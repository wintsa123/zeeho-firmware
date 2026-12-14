// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strdup，操作全局量 DAT_000c4a18，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097d34
// 地址：0x97d34
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_00097d34(int param_1)

{
  char *pcVar1;
  int *piVar2;

  piVar2 = DAT_000c4a18;
  do {
    if (piVar2 == (int *)0x0) {
      return (char *)0x0;
    }
    while (*piVar2 <= param_1) {
      if (param_1 <= *piVar2) {
        if ((char *)piVar2[0x3c] == (char *)0x0) {
          return (char *)0x0;
        }
        pcVar1 = strdup((char *)piVar2[0x3c]);
        return pcVar1;
      }
      piVar2 = (int *)piVar2[3];
      if (piVar2 == (int *)0x0) {
        return (char *)0x0;
      }
    }
    piVar2 = (int *)piVar2[2];
  } while( true );
}
