// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000833c8、FUN_00084f90，使用字符串 "charClassExpr: \']\' expected"，并访问全局量 LAB_000851ca，根据条件分支处理。
// 名称：FUN_0008517c
// 地址：0x8517c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008517c(int param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;

  pcVar1 = *(char **)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  cVar2 = *pcVar1;
  while (cVar2 != ']') {
    while( true ) {
      if (*(int *)(param_1 + 8) != 0) goto LAB_000851ca;
      if (cVar2 == '^') break;
      if ((cVar2 == '-') && (pcVar1[1] == '[')) {
        *(char **)(param_1 + 4) = pcVar1 + 2;
        *(undefined4 *)(param_1 + 0xc) = 2;
        FUN_0008517c(param_1);
        if (**(char **)(param_1 + 4) == ']') {
          *(char **)(param_1 + 4) = *(char **)(param_1 + 4) + 1;
        }
        else {
          *(undefined4 *)(param_1 + 8) = 0x5aa;
          FUN_000833c8(param_1,"charClassExpr: \']\' expected");
        }
        goto LAB_000851ca;
      }
      FUN_00084f90(param_1);
      pcVar1 = *(char **)(param_1 + 4);
      cVar2 = *pcVar1;
      if (cVar2 == ']') goto LAB_000851ca;
    }
    iVar4 = *(int *)(param_1 + 0xc);
    *(char **)(param_1 + 4) = pcVar1 + 1;
    *(uint *)(param_1 + 0xc) = (uint)(iVar4 == 0);
    FUN_00084f90(param_1);
    pcVar1 = *(char **)(param_1 + 4);
    *(int *)(param_1 + 0xc) = iVar4;
    cVar2 = *pcVar1;
  }
LAB_000851ca:
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  return;
}
