// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4153f840
// 地址：0x4153f840
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_4153f840(int param_1)

{
  short sVar1;

  sVar1 = *(short *)(param_1 + 0x24) + 1;
  if (sVar1 == 0) {
    sVar1 = 1;
  }
  *(short *)(param_1 + 0x24) = sVar1;
  return *(undefined2 *)(param_1 + 0x24);
}
