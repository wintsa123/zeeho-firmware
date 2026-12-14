// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x398、0x39c。
// 名称：FUN_ram_02d7e2cc
// 地址：0x2d7e2cc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7e2cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != 0) && (param_1 != -1)) {
    *(undefined4 *)(param_1 + 0x398) = param_3;
    *(undefined4 *)(param_1 + 0x39c) = param_4;
  }
  return;
}
