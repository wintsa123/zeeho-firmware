// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000216e0。
// 名称：FUN_00037f92
// 地址：0x37f92
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00037f92(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  (*(code *)&LAB_000216e0)(param_1,0,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4));
  return;
}
