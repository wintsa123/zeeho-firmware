// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_4195f870
// 地址：0x4195f870
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4195f870(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  iVar1 = *(int *)(iVar2 + 0xc);
  *param_1 = iVar2;
  *(int *)(iVar2 + 0xc) = iVar1 + 1;
  return;
}
