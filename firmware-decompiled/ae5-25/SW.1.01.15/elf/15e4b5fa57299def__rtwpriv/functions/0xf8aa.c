// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0000f8aa
// 地址：0xf8aa
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000f8aa(uint *param_1)

{
  int iVar1;

  if (param_1 == (uint *)0x0) {
    return 1;
  }
  iVar1 = 1 - *param_1;
  if (1 < *param_1) {
    iVar1 = 0;
  }
  return iVar1;
}
