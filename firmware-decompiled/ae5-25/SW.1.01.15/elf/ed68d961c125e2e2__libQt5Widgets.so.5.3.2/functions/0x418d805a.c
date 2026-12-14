// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418dc668、FUN_418dc26c、FUN_418dc680、FUN_418dc65a、FUN_418dc242，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d805a
// 地址：0x418d805a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d805a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  undefined4 local_24;
  undefined4 uStack_20;

  local_24 = param_2;
  uStack_20 = param_3;
  piVar1 = (int *)FUN_418dc668(param_1 + 0x24);
  iVar5 = piVar1[1];
  if (iVar5 != 0) {
    iVar2 = FUN_418dc26c(iVar5 + 0x24);
    if (iVar2 < 2) {
      if (iVar2 == 0) {
        FUN_418dc680(param_1 + 0x24,param_2);
      }
      else if (iVar2 == 1) {
        FUN_418dc65a(iVar5 + 0x24);
        piVar3 = *(int **)(*(int *)(iVar5 + 0x24) + *(int *)(*(int *)(iVar5 + 0x24) + 8) * 4 + 0x10)
        ;
        if (*piVar3 == 0) {
          if (piVar3[1] != 0) {
            pvVar4 = (void *)piVar1[1];
            piVar1[1] = piVar3[1];
            piVar3[1] = 0;
            local_24 = *(undefined4 *)((int)pvVar4 + 0x24);
            *(undefined4 **)((int)pvVar4 + 0x24) = &QListData::shared_null;
            FUN_418dc242(&local_24);
            FUN_418dc258(pvVar4);
            operator_delete(pvVar4);
          }
        }
        else {
          pvVar4 = (void *)piVar1[1];
          *piVar1 = *piVar3;
          if (pvVar4 != (void *)0x0) {
            FUN_418dc258(pvVar4);
            operator_delete(pvVar4);
          }
          piVar1[1] = 0;
        }
      }
    }
  }
  return;
}
