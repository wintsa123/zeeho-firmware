// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610，读写参数对象字段。
// 名称：FUN_00097892
// 地址：0x97892
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097892(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_00097610(8);
  iVar2 = *param_1;
  piVar1[1] = param_2;
  *piVar1 = iVar2;
  *param_1 = (int)piVar1;
  return;
}
