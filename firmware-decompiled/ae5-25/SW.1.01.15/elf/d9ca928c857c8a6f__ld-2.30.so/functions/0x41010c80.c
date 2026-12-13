// 功能：功能未能确认；函数体调用了 FUN_41010b3c。
// 名称：FUN_41010c80
// 地址：0x41010c80
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41010c80(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;

  if (*param_2 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("delim[0] != \'\\0\'","dl-minimal.c",0x109,"__strsep",param_4);
  }
  pcVar1 = (char *)*param_1;
  if (pcVar1 != (char *)0x0) {
    cVar3 = *pcVar1;
    if (cVar3 != '\0') {
      do {
        pcVar4 = param_2;
        cVar2 = *param_2;
        do {
          if (cVar2 == cVar3) {
            pcVar4 = pcVar1 + 1;
            *pcVar1 = '\0';
            goto LAB_41010ca8;
          }
          pcVar4 = pcVar4 + 1;
          cVar2 = *pcVar4;
        } while (cVar2 != '\0');
        pcVar1 = pcVar1 + 1;
        cVar3 = *pcVar1;
      } while (cVar3 != '\0');
    }
    pcVar4 = (char *)0x0;
LAB_41010ca8:
    *param_1 = pcVar4;
  }
  return;
}
