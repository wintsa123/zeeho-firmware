// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_ram_02d632e4
// 地址：0x2d632e4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d632e4(int param_1,uint *param_2)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *param_2 = (uint)*(byte *)(*(int *)(param_1 + 0x30) + 0x9d);
  return 0;
}
