// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ab9c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022a34
// 地址：0x22a34
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00022a34(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_1;
  iVar4 = param_1[1];
  if (iVar3 != iVar4) {
    iVar2 = iVar3;
    do {
      iVar1 = iVar2 + 4;
      iVar2 = iVar2 + 8;
      FUN_0001ab9c(iVar1);
    } while (iVar4 != iVar2);
    param_1[1] = iVar3;
  }
  return;
}
