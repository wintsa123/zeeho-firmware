// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_41b7062c
// 地址：0x41b7062c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b7062c(uint param_1,short param_2,byte param_3,int param_4)

{
  return (param_1 & 0xff) << 0x10 | (uint)(ushort)(param_2 << 8) | (uint)param_3 | param_4 << 0x18;
}
