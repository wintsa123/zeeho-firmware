// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0004a922，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004a8e4
// 地址：0x4a8e4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

bool FUN_0004a8e4(int param_1,int param_2)

{
  bool bVar1;

  if (((*(int *)(param_1 + 0x14) != *(int *)(param_2 + 8)) ||
      (*(int *)(param_1 + 0x18) != *(int *)(param_2 + 0xc))) ||
     (*(int *)(param_1 + 0x1c) != *(int *)(param_2 + 0x10))) {
    return false;
  }
  if ((*(int *)(param_1 + 0x20) == 0) == (*(int *)(param_2 + 0x14) != 0)) {
LAB_0004a922:
    bVar1 = false;
  }
  else {
    if (*(int *)(param_1 + 0x20) == 0) {
      if (*(int *)(param_1 + 0x24) != *(int *)(param_2 + 0x18)) goto LAB_0004a922;
      if (*(int *)(param_1 + 0x28) != *(int *)(param_2 + 0x1c)) {
        return false;
      }
    }
    bVar1 = *(int *)(param_1 + 0x2c) == *(int *)(param_2 + 0x20);
  }
  return bVar1;
}
