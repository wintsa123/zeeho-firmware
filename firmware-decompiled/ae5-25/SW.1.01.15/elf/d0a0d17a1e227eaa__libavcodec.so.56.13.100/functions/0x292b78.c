// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x2b33、0x4e66、0x6600，返回处理结果。
// 名称：FUN_00292b78
// 地址：0x292b78
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00292b78(uint param_1)

{
  int iVar1;

  iVar1 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  if (iVar1 < 0x2b33) {
    iVar1 = iVar1 * 2;
  }
  else if (iVar1 < 0x4e66) {
    iVar1 = iVar1 + 0x2b33;
  }
  else {
    iVar1 = (iVar1 >> 2) + 0x6600;
  }
  if ((int)param_1 < 0) {
    iVar1 = -iVar1;
  }
  return iVar1;
}
