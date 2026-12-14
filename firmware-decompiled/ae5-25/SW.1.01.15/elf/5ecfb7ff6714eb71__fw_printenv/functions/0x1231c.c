// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fffffff。
// 名称：FUN_0001231c
// 地址：0x1231c
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

void FUN_0001231c(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  if ((param_2 & 3) != 0) {
    if (param_3 == 0) {
      return;
    }
    do {
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
      if (param_3 == 0) {
        return;
      }
    } while ((param_2 & 3) != 0);
  }
  iVar2 = param_2 - 4;
  if (param_3 >> 2 != 0) {
    do {
      iVar2 = iVar2 + 4;
    } while (iVar2 != param_2 + ((param_3 >> 2) + 0x3fffffff) * 4);
  }
  if ((param_3 & 3) == 0) {
    return;
  }
  iVar1 = iVar2 + 3;
  do {
    iVar1 = iVar1 + 1;
  } while (iVar1 != iVar2 + (param_3 & 3) + 3);
  return;
}
