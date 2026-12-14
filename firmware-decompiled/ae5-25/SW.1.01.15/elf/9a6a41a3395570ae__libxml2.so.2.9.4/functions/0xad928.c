// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ad900、FUN_000abd00、FUN_000abcac，使用字符串 "adding states "，并访问全局量 LAB_000ad962，根据条件分支处理。
// 名称：FUN_000ad928
// 地址：0xad928
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000ad928(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (param_2 != 0) {
    if (param_1 == 0) {
LAB_000ad962:
      FUN_000ad900(param_2);
      return;
    }
    piVar4 = *(int **)(param_1 + 0x44);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)FUN_000abd00(param_1,0x28);
      *(int **)(param_1 + 0x44) = piVar4;
      if (piVar4 == (int *)0x0) goto LAB_000ad962;
    }
    iVar3 = *piVar4;
    iVar2 = piVar4[1];
    if (iVar3 < iVar2) {
      iVar1 = piVar4[2];
    }
    else {
      iVar1 = (*xmlRealloc)(piVar4[2],iVar2 << 3);
      if (iVar1 == 0) {
        FUN_000abcac(param_1,"adding states\n");
        return;
      }
      iVar3 = *piVar4;
      piVar4[1] = iVar2 << 1;
      piVar4[2] = iVar1;
    }
    *piVar4 = iVar3 + 1;
    *(int *)(iVar1 + iVar3 * 4) = param_2;
  }
  return;
}
