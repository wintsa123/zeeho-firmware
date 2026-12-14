// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00077b80
// 地址：0x77b80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00077b80(int param_1,int param_2)

{
  int iVar1;

  if (param_1 < 4) {
    return (param_1 + param_2) * 3;
  }
  if (param_1 < 0xc) {
    iVar1 = param_1 + param_2 * 3 + 6;
  }
  else {
    iVar1 = (param_1 + param_2) * 3 + -0x12;
  }
  return iVar1;
}
