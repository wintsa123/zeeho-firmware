// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0009566a
// 地址：0x9566a
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0009566a(int param_1)

{
  byte *pbVar1;

  pbVar1 = (byte *)(param_1 + -1);
  do {
    pbVar1 = pbVar1 + 1;
    if (pbVar1 == (byte *)(param_1 + 9)) break;
  } while (*pbVar1 - 0x30 < 10);
  return *pbVar1 == 0;
}
