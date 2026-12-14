// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlListInsert、FUN_000500b0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000500e4
// 地址：0x500e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000500e4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)*param_2;
  if ((int *)*param_2 != piVar2) {
    do {
      iVar1 = xmlListInsert(param_1,piVar2[2]);
      if (iVar1 != 0) {
        FUN_000500b0(param_1);
        return 1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*param_2);
  }
  return 0;
}
