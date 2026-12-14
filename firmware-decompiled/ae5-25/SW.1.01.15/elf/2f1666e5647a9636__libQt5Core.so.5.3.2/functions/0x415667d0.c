// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415667d0
// 地址：0x415667d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415667d0(int param_1)

{
  if ((*(char *)(param_1 + 0x28) == '\0') && (*(int *)(param_1 + 4) == -1)) {
    return *(int *)(*(int *)(param_1 + 0x18) + 4) == 0;
  }
  return false;
}
