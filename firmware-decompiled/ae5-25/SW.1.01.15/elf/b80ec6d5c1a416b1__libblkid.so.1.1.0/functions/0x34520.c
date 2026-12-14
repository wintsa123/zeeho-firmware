// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1018，返回处理结果。
// 名称：FUN_00034520
// 地址：0x34520
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00034520(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1018) = param_2;
  return 0;
}
