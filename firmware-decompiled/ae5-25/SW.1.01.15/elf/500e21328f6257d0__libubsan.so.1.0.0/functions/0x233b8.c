// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020980、FUN_00020448、FUN_00023d54、FUN_000204b4、FUN_00020588，使用字符串 "WARNING: failed to fork (errno %d) "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000233b8
// 地址：0x233b8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_000233b8(char *param_1,char **param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined4 local_24 [2];

  iVar1 = FUN_00020980();
  if (iVar1 < 0) {
    iVar2 = FUN_00020448(iVar1,local_24);
    if (iVar2 != 0) {
      FUN_00023d54("WARNING: failed to fork (errno %d)\n",local_24[0]);
    }
  }
  else if (iVar1 == 0) {
    if (param_3 != -1) {
      FUN_000204b4();
      FUN_00020588(param_3,0);
      FUN_000204b4(param_3);
    }
    if (param_4 != -1) {
      FUN_000204b4(1);
      FUN_00020588(param_4,1);
      FUN_000204b4(param_4);
    }
    if (param_5 != -1) {
      FUN_000204b4(2);
      FUN_00020588(param_5,2);
      FUN_000204b4(param_5);
    }
    lVar3 = sysconf(4);
    if (2 < lVar3) {
      do {
        iVar1 = lVar3 + -1;
        FUN_000204b4(lVar3);
        lVar3 = iVar1;
      } while (iVar1 != 2);
    }
    execv(param_1,param_2);
                    /* WARNING: Subroutine does not return */
    FUN_000205c4(1);
  }
  if (param_3 != -1) {
    FUN_000204b4(param_3);
  }
  if (param_4 != -1) {
    FUN_000204b4(param_4);
  }
  if (param_5 != -1) {
    FUN_000204b4(param_5);
  }
  return iVar1;
}
