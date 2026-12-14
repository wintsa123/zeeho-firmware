// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x404、0x100、0x108。
// 名称：FUN_0002efc0
// 地址：0x2efc0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002efc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*(int *)(param_1 + 0x404) + 0x100))
            (param_1,0,param_2,param_3,param_4,param_5,
             *(undefined4 *)(*(int *)(param_1 + 0x404) + 0x108));
  return;
}
