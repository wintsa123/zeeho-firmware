// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008eca4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008ec80
// 地址：0x8ec80
// 组件：busybox
// 反编译器：Ghidra 12.2

int * FUN_0008ec80(int *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = FUN_0008eca4();
    return param_1 + iVar1;
  }
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    if (param_2 == iVar1) break;
    param_1 = param_1 + 1;
    iVar1 = *param_1;
  }
  return param_1;
}
