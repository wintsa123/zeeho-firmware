// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv，使用字符串 "POSIXLY_CORRECT"，并访问全局量 DAT_41e63288，根据条件分支处理。
// 名称：FUN_41de8fc4
// 地址：0x41de8fc4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41de8fc4(int *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;

  iVar3 = param_1[1];
  if (iVar3 != 0) {
    piVar4 = param_1;
    do {
      piVar1 = piVar4 + 1;
      if (iVar3 == 0x5b) {
        if (DAT_41e63288 == 0) {
          pcVar2 = getenv("POSIXLY_CORRECT");
          if (pcVar2 == (char *)0x0) {
            DAT_41e63288 = 0xffffffff;
          }
          else {
            DAT_41e63288 = 1;
          }
        }
        iVar3 = piVar4[2];
        if ((iVar3 == 0x21) || (((uint)(iVar3 == 0x5e) & DAT_41e63288 >> 0x1f) != 0)) {
          iVar3 = piVar4[3];
          piVar1 = piVar4 + 3;
        }
        else {
          piVar1 = piVar4 + 2;
        }
        if (iVar3 == 0x5d) {
          iVar3 = piVar1[1];
          piVar1 = piVar1 + 1;
        }
        while (iVar3 != 0x5d) {
          if (iVar3 == 0) {
            return param_1;
          }
          piVar1 = piVar1 + 1;
          iVar3 = *piVar1;
        }
      }
      else if (((iVar3 - 0x21U < 0x20) &&
               ((int)((0xc0000601U >> (iVar3 - 0x21U & 0xff)) << 0x1f) < 0)) && (piVar4[2] == 0x28))
      {
        piVar1 = (int *)FUN_41de8fc4(piVar4 + 2);
        if (*piVar1 == 0) {
          return param_1;
        }
      }
      else if (iVar3 == 0x29) {
        return piVar4 + 2;
      }
      iVar3 = piVar1[1];
      piVar4 = piVar1;
    } while (iVar3 != 0);
  }
  return param_1;
}
