// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_0009905c
// 地址：0x9905c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009905c(uint param_1)

{
  return param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
         param_1 >> 0x18;
}
