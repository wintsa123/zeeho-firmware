// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_4191bf14
// 地址：0x4191bf14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_4191bf14(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (param_2 < *(int *)(iVar2 + 4)) {
    uVar1 = *(undefined2 *)(iVar2 + param_2 * 2 + *(int *)(iVar2 + 0xc));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
