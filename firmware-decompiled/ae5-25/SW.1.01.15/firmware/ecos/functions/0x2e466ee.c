// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x63ff5c00，返回处理结果。
// 名称：FUN_ram_02e466ee
// 地址：0x2e466ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e466ee(int param_1,uint param_2,int param_3)

{
  if (param_3 == 0xff) {
    param_2 = *(uint *)(param_1 * 4 + -0x63ff5c00) | param_2 << 0x1a;
  }
  else {
    param_2 = param_2 | param_3 << 0x13;
  }
  *(uint *)(param_1 * 4 + -0x63ff5c00) = param_2;
  return 0;
}
