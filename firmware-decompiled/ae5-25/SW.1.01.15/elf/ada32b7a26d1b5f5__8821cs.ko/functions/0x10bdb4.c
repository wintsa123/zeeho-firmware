// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0010bd88，读写参数对象字段，反编译提示：通过 param_1 + 900 处的函数指针间接调用。
// 名称：FUN_0010bdb4
// 地址：0x10bdb4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010bdb4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0010bd88();
  (**(code **)(param_1 + 0x388))
            (param_1,0x1700,param_2 | 0x800f0000,*(code **)(param_1 + 0x388),param_4);
  (**(code **)(param_1 + 900))(param_1,0x1708);
  return;
}
