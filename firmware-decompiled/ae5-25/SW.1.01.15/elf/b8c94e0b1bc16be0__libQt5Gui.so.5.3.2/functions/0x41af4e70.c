// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xf800、0xe01f、0x7e0，返回处理结果。
// 名称：FUN_41af4e70
// 地址：0x41af4e70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41af4e70(uint param_1)

{
  return (param_1 & 0xf800) << 8 |
         (param_1 & 0x1f) >> 2 | (param_1 & 0xe01f) << 3 | (param_1 & 0x7e0) << 5 |
         param_1 >> 1 & 0x300 | 0xff000000;
}
