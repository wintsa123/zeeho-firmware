// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_414fbd10
// 地址：0x414fbd10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414fbd10(int param_1,int param_2,int param_3)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    param_3 = param_3 * 0x1f + (uint)*(byte *)(param_1 + iVar1);
  }
  return param_3;
}
