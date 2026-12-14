// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x33333333。
// 名称：FUN_0002e56c
// 地址：0x2e56c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e56c(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (param_1 != (int *)0x0) {
    if (param_2 == 1) {
      iVar1 = 0;
    }
    else {
      if (param_2 != 2) {
        return 0;
      }
      iVar1 = (*param_1 - (int)(param_1 + 5) >> 2) * -0x33333333 + 1;
      if (8 < iVar1) {
        return 0;
      }
    }
    piVar2 = param_1 + iVar1 * 5 + 5;
    do {
      iVar1 = iVar1 + 1;
      if ((*piVar2 != 0) && (piVar2[1] != 0)) {
        *param_1 = (int)piVar2;
        return 1;
      }
      piVar2 = piVar2 + 5;
    } while (iVar1 != 9);
  }
  return 0;
}
