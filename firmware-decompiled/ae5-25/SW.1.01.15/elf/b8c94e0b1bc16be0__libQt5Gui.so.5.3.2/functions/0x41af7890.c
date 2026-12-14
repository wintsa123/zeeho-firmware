// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xff000000，返回处理结果。
// 名称：FUN_41af7890
// 地址：0x41af7890
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41af7890(uint param_1,short param_2,byte param_3)

{
  return (param_1 & 0xff) << 0x10 | (uint)param_3 | (uint)(ushort)(param_2 << 8) | 0xff000000;
}
