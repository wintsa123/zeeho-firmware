// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d80f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d8188
// 地址：0x418d8188
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d8188(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1 + 0x38;
  do {
    iVar1 = FUN_418d80f4(iVar3,param_2,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar3 = iVar3 + 0x34;
  } while (iVar3 != param_1 + 0x108);
  iVar1 = *(int *)(param_1 + 0x20);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = *param_2;
    *param_2 = iVar2 + 1;
    if (iVar2 == param_3) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      iVar3 = iVar1;
    }
  }
  return iVar3;
}
