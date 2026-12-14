// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000765d2、FUN_00081d80、FUN_00020326、FUN_00020d7e、FUN_000765e8，使用字符串 "v3_alt.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000484f6
// 地址：0x484f6
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000484f6(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_000765d2();
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar2 = FUN_00081d80(param_3,param_2);
    if (iVar2 == 0) {
      FUN_00020326(0x22,0x90,0x96,"v3_alt.c",0x259);
      FUN_00020d7e(2,"section=",param_2);
      FUN_000765e8(iVar1);
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00083a62(iVar1,iVar2,0x1001);
      if (iVar3 == 0) {
        FUN_000765e8(iVar1);
      }
      *(int *)(param_1 + 4) = iVar1;
      FUN_00081e1c(param_3,iVar2);
    }
  }
  return iVar3;
}
