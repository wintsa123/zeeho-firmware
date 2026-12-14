// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x338，返回处理结果。
// 名称：FUN_4192ed6e
// 地址：0x4192ed6e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4192ed6e(int param_1,int param_2)

{
  return (*(byte *)(*(int *)(param_1 + 0x338) + param_2 * 8 +
                    *(int *)(*(int *)(param_1 + 0x338) + 0xc) + 2) & 0x1f) >> 4;
}
