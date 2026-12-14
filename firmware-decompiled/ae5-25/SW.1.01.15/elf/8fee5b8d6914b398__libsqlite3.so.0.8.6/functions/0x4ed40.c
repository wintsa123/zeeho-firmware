// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004ec7c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ed40
// 地址：0x4ed40
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004ed40(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *param_1;
  iVar3 = *(int *)(iVar5 + 0x10);
  iVar1 = *(int *)(iVar5 + 0x14);
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      piVar2 = *(int **)(*(int *)(iVar3 + 0xc) + 0x10);
      if (piVar2 != (int *)0x0) {
        do {
          FUN_0004ec7c(param_1,*(undefined4 *)(piVar2[2] + 8),piVar2[2] + 0x40,param_2);
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
        iVar1 = *(int *)(iVar5 + 0x14);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar4 < iVar1);
  }
  return;
}
