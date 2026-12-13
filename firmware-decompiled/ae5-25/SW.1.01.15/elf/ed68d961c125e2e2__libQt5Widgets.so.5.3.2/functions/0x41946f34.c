// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：index
// 地址：0x41946f34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::index(int, int, QModelIndex const&) const */

int QDirModel::index(int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_r3;
  int iVar4;
  int in_stack_00000000;

  if (-1 < in_r3) {
    iVar4 = *(int *)(param_2 + 4);
    iVar1 = (**(code **)(*(int *)param_2 + 0x40))(param_2,in_stack_00000000);
    if (((in_r3 < iVar1) && (-1 < (int)param_3)) && (*(int *)(in_stack_00000000 + 4) < 1)) {
      iVar1 = FUN_41947fe2(iVar4,in_stack_00000000);
      if (iVar1 == 0) {
        iVar1 = iVar4 + 0x58;
      }
      else {
        iVar1 = *(int *)(in_stack_00000000 + 8);
      }
      if (*(char *)(iVar1 + 0x10) == '\0') {
        FUN_41948604(iVar4,iVar1);
      }
      if ((int)param_3 < *(int *)(*(int *)(iVar1 + 0xc) + 4)) {
        iVar2 = FUN_41947fe2(iVar4,in_stack_00000000);
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        uVar3 = FUN_41946ebc(iVar4,param_3,iVar1);
        *(QModelIndex **)param_1 = param_3;
        *(int *)(param_1 + 4) = in_r3;
        *(undefined4 *)(param_1 + 8) = uVar3;
        *(int *)(param_1 + 0xc) = param_2;
        return param_1;
      }
    }
  }
  *(undefined4 *)param_1 = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return param_1;
}
