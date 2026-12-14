// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41929f2a、operator_delete、QListData::remove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41927a20
// 地址：0x41927a20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41927a20(int *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;

  (**(code **)(**(int **)(param_2 + 4) + 0x15c))();
  iVar3 = *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    iVar1 = (**(code **)(**(int **)(param_2 + 0x18c) + 0x98))
                      (*(int **)(param_2 + 0x18c),
                       *(undefined4 *)(*param_1 + (*(int *)(*param_1 + 8) + iVar3) * 4 + 0x10));
    if (-1 < iVar1 << 0x1d) {
      if (iVar3 < *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8)) {
        FUN_41929f2a(param_1);
        pvVar2 = *(void **)(*param_1 + (*(int *)(*param_1 + 8) + iVar3) * 4 + 0x10);
        if (pvVar2 != (void *)0x0) {
          operator_delete(pvVar2);
        }
        QListData::remove((int)param_1);
      }
    }
  }
  return param_1;
}
