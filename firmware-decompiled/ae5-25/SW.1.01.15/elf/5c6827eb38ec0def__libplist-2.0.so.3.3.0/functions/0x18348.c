// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00018348
// 地址：0x18348
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int FUN_00018348(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  if ((param_1 != 0) && (*(int **)(param_1 + 0x14) != (int *)0x0)) {
    piVar2 = (int *)**(int **)(param_1 + 0x14);
    iVar1 = 0;
    if (param_2 != (int *)0x0 && piVar2 != (int *)0x0) {
      do {
        if (param_2 == piVar2) {
          return iVar1;
        }
        piVar2 = (int *)*piVar2;
        iVar1 = iVar1 + 1;
      } while (piVar2 != (int *)0x0);
    }
  }
  return -1;
}
