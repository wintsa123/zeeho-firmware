// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41942b82，读写参数对象字段，返回处理结果。
// 名称：FUN_41942ba6
// 地址：0x41942ba6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41942ba6(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(*(int *)(param_2 + 0x3c) + 0x14);
  iVar3 = *(int *)(iVar1 + 0x1c);
  iVar2 = *(int *)(iVar1 + 0x14);
  param_1[2] = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  *param_1 = 0;
  iVar1 = FUN_41942b82(param_2);
  param_1[1] = iVar1;
  param_1[3] = (iVar3 - iVar2) + iVar1;
  return param_1;
}
