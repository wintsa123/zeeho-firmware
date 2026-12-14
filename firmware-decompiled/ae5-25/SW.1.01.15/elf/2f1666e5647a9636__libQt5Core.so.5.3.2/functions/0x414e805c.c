// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_414e805c
// 地址：0x414e805c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e805c(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + (param_2 + 0xd & 0xf) * 4) ^
          *(uint *)(param_1 + (param_2 + 8 & 0xf) * 4) ^ *(uint *)(param_1 + (param_2 & 0xf) * 4) ^
          *(uint *)(param_1 + (param_2 + 2 & 0xf) * 4);
  *(uint *)(param_1 + (param_2 & 0xf) * 4) = uVar1 >> 0x1f | uVar1 << 1;
  return;
}
