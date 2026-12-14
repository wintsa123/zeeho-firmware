// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_4192ec98
// 地址：0x4192ec98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192ec98(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  return *(int *)(iVar1 + 4) * 8 - (uint)*(byte *)(iVar1 + *(int *)(iVar1 + 0xc));
}
