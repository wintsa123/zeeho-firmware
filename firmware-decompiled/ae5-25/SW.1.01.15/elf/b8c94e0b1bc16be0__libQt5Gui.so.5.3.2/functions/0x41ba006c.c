// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ba006c
// 地址：0x41ba006c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba006c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = (param_2[2] - *param_2) + 1;
  iVar2 = (param_2[3] - param_2[1]) * iVar2 + iVar2;
  if (*(int *)(param_1 + 0x28) < iVar2) {
    *(int *)(param_1 + 0x28) = iVar2;
    iVar2 = param_2[1];
    iVar1 = param_2[2];
    iVar3 = param_2[3];
    *(int *)(param_1 + 0x18) = *param_2;
    *(int *)(param_1 + 0x1c) = iVar2;
    *(int *)(param_1 + 0x20) = iVar1;
    *(int *)(param_1 + 0x24) = iVar3;
  }
  return;
}
