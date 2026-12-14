// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100。
// 名称：FUN_0009a1cc
// 地址：0x9a1cc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009a1cc(byte *param_1,int *param_2)

{
  int iVar1;

  *param_2 = 0;
  do {
    iVar1 = *param_2 * 10 + (*param_1 - 0x30);
    *param_2 = iVar1;
    param_1 = param_1 + 1;
    if (9 < *param_1 - 0x30) {
      return;
    }
  } while (iVar1 < 0x100);
  return;
}
