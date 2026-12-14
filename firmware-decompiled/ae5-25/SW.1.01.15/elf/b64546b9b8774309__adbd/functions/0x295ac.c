// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029228、FUN_0002977c、FUN_00029126，使用字符串 "cryptlib.c"，并访问全局量 DAT_000e4c2c，根据条件分支处理。
// 名称：FUN_000295ac
// 地址：0x295ac
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000295ac(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 < 0) {
    if (DAT_000e4c2c != (code *)0x0) {
      iVar1 = FUN_00029228(param_2);
      if (iVar1 == 0) {
        FUN_0002977c("cryptlib.c",0x24f,"pointer != NULL");
      }
      (*DAT_000e4c2c)(param_1,iVar1,param_3,param_4);
      FUN_00029126(param_2);
    }
  }
  else if (DAT_000e4c18 != (code *)0x0) {
    (*DAT_000e4c18)(param_1,param_2,param_3,param_4);
  }
  return;
}
