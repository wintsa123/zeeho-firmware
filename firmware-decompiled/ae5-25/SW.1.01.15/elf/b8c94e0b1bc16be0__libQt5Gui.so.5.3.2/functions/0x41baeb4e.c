// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x41bc2c4c。
// 名称：FUN_41baeb4e
// 地址：0x41baeb4e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41baeb4e(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  (*(code *)0x41bc2c4c)
            (param_6,param_7,
             *(uint *)(param_1 + 0x20) * param_3 + param_2 * 2 + *(int *)(param_1 + 0x28),
             *(uint *)(param_1 + 0x20) >> 1);
  return;
}
