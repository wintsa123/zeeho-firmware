// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xffffff、0xffff，返回处理结果。
// 名称：FUN_41991746
// 地址：0x41991746
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41991746(uint param_1)

{
  return (int)((param_1 & 0xff) * 5 +
              ((param_1 & 0xffffff) >> 0x10) * 0xb + ((param_1 & 0xffff) >> 8) * 0x10) >> 5;
}
