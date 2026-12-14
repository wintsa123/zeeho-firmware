// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffe8、0x29c、0x6f0，返回处理结果。
// 名称：FUN_ram_02e1fb04
// 地址：0x2e1fb04
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1fb04(int param_1,int param_2)

{
  if (param_2 == 0) {
    return 0xffffffe8;
  }
  *(int *)(*(int *)(param_1 + 0x29c) + 0x6f0) = param_2;
  return 0;
}
