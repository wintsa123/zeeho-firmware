// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2028、0x202a、0xb7d6，返回处理结果。
// 名称：FUN_0008d888
// 地址：0x8d888
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0008d888(uint param_1)

{
  if (param_1 < 0xff) {
    return 0x20 < (param_1 + 1 & 0x7f);
  }
  if (((param_1 < 0x2028) || (param_1 - 0x202a < 0xb7d6)) || (param_1 - 0xe000 < 0x1ff9)) {
    return true;
  }
  if (param_1 - 0xfffc < 0x100004) {
    return (~param_1 & 0xfffe) != 0;
  }
  return false;
}
