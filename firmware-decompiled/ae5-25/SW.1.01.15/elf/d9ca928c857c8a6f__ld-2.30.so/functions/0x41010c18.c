// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41010b3c、FUN_41013ea0，使用字符串 "! upper_case"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41010c18
// 地址：0x41010c18
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41010c18(undefined4 param_1,undefined4 param_2,char *param_3,uint param_4,int param_5)

{
  int extraout_r2;
  uint uVar1;
  int iVar2;
  undefined8 uVar3;

  uVar3 = CONCAT44(param_2,param_1);
  if (param_5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("! upper_case","dl-minimal.c",0xf1,"_itoa",param_4);
  }
  do {
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    uVar1 = (uint)uVar3;
    uVar3 = FUN_41013ea0(uVar1,iVar2,param_4,0);
    param_3 = param_3 + -1;
    *param_3 = "0123456789abcdef"[extraout_r2];
  } while (iVar2 != 0 || param_4 <= uVar1);
  return param_3;
}
