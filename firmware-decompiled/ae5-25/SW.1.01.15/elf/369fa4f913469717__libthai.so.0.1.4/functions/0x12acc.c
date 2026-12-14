// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x3fffffff。
// 名称：FUN_00012acc
// 地址：0x12acc
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

void FUN_00012acc(int *param_1,int *param_2)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    if (param_2 != param_1) {
      iVar1 = param_1[5];
      if (param_2[5] == 0) {
        if (iVar1 == 0) {
          return;
        }
      }
      else if ((0 < iVar1) &&
              (*(int *)(param_1[3] + (iVar1 + 0x3fffffff) * 4) ==
               *(int *)(param_2[3] + (param_2[5] + 0x3fffffff) * 4))) {
        return;
      }
    }
    param_1 = (int *)*param_1;
    if (param_1 == (int *)0x0) {
      return;
    }
  } while( true );
}
