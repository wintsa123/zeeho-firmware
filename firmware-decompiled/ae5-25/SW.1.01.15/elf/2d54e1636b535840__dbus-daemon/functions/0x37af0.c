// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fffffff。
// 名称：FUN_00037af0
// 地址：0x37af0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00037af0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 8);
  if (0 < iVar5) {
    iVar2 = 0;
    iVar4 = *(int *)(param_1 + 4);
    iVar3 = 0;
    do {
      if (*(int *)(iVar4 + iVar3 * 8) == param_2) {
        iVar1 = iVar5 + -1;
        if (iVar3 != iVar1) {
          *(undefined4 *)(iVar4 + iVar2) = *(undefined4 *)(iVar4 + (iVar5 + 0x1fffffff) * 8);
          *(undefined2 *)(iVar2 + *(int *)(param_1 + 4) + 4) =
               *(undefined2 *)(*(int *)(param_1 + 4) + (*(int *)(param_1 + 8) + 0x1fffffff) * 8 + 4)
          ;
          iVar1 = *(int *)(param_1 + 8) + -1;
        }
        *(int *)(param_1 + 8) = iVar1;
        return;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 8;
    } while (iVar5 != iVar3);
  }
  return;
}
