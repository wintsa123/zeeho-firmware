// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00095c74
// 地址：0x95c74
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095c74(int param_1)

{
  int iVar1;

  for (iVar1 = 0; *(char *)(param_1 + iVar1) != -1; iVar1 = iVar1 + 1) {
    if (*(char *)(param_1 + iVar1) != '\0') {
      iVar1 = iVar1 + *(byte *)(param_1 + iVar1 + 1) + 1;
    }
  }
  return;
}
