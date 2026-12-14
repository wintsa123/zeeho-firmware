// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b67cf8
// 地址：0x41b67cf8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b67cf8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_2 * 2 < param_4) {
    iVar1 = param_2 * param_1 * 2;
  }
  else {
    iVar1 = param_4 * param_3 + (param_3 - param_1) * (param_4 - param_2) * -2;
  }
  iVar1 = param_2 * (0xff - param_3) + param_1 * (0xff - param_4) + iVar1;
  return iVar1 + (iVar1 >> 8) + 0x80 >> 8;
}
