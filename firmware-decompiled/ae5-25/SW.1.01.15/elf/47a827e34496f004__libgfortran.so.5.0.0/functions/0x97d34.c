// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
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
