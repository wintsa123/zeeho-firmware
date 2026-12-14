// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c49b4、DAT_000c49b0，根据条件分支处理，返回处理结果。
// 名称：FUN_00023eb4
// 地址：0x23eb4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_00023eb4(uint param_1)

{
  undefined1 uVar1;

  if (DAT_000c49b4 == 0) {
    return false;
  }
  if ((param_1 & DAT_000c49b0) != 0) {
    return (DAT_000c49ac & param_1) != 0;
  }
  if ((DAT_000c49ac & param_1) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return (bool)uVar1;
}
