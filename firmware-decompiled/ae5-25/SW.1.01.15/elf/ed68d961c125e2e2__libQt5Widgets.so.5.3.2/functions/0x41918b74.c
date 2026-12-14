// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffc00、0xfffffcff，返回处理结果。
// 名称：FUN_41918b74
// 地址：0x41918b74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41918b74(uint param_1)

{
  uint uVar1;

  if ((param_1 == 0) || (uVar1 = 0, (param_1 & 0xfffffc00) != 0)) {
    uVar1 = param_1 & 0xfffffcff;
  }
  return uVar1;
}
