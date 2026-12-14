// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026468、FUN_000355e4，使用字符串 "parser stack overflow"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035634
// 地址：0x35634
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00035634(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(*param_1 + -0x10);
  iVar3 = param_1[1];
  *param_1 = (int)piVar2;
  if (param_1 + 2 < piVar2) {
    iVar1 = iVar3;
    while( true ) {
      *param_1 = (int)(piVar2 + -4);
      FUN_00026468(iVar1,*(undefined1 *)((int)piVar2 + 2),piVar2 + 1,piVar2 + 2);
      piVar2 = (int *)*param_1;
      if (piVar2 <= param_1 + 2) break;
      iVar1 = param_1[1];
    }
  }
  FUN_000355e4(iVar3,"parser stack overflow");
  param_1[1] = iVar3;
  return;
}
