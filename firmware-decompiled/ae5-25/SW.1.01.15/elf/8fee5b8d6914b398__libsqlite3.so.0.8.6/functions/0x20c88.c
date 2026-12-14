// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00020c88
// 地址：0x20c88
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00020c88(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x14) < 1) {
    iVar2 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
    iVar2 = 0;
    do {
      piVar1 = (int *)(iVar3 + 0xc);
      iVar3 = iVar3 + 0x10;
      if (*piVar1 == param_2) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != *(int *)(param_1 + 0x14));
  }
  return iVar2;
}
