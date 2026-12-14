// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415703bc，返回处理结果。
// 名称：FUN_415703ee
// 地址：0x415703ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415703ee(int *param_1)

{
  int iVar1;

  FUN_415703bc();
  FUN_415703bc(param_1);
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 4) * 0xc + *(int *)(iVar1 + 0xc) + -0xc;
}
