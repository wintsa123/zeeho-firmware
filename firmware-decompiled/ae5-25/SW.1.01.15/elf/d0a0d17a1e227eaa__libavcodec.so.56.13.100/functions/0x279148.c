// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ff，反编译提示：通过 param_1 + 0xc 处的函数指针间接调用。
// 名称：FUN_00279148
// 地址：0x279148
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00279148(int param_1,int param_2,uint *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;

  uVar1 = *param_3;
  param_2 = param_2 + uVar1 * 4;
  (**(code **)(param_1 + 0xc))(param_2,param_8);
  (**(code **)(param_1 + 4))(param_2,param_4,param_5,param_6,param_7);
  *param_3 = uVar1 - 0x20 & 0x1ff;
  return;
}
