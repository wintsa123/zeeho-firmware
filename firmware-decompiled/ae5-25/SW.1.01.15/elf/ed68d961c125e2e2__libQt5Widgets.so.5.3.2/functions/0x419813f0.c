// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// 名称：FUN_419813f0
// 地址：0x419813f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419813f0(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  int local_1c;
  undefined4 uStack_18;

  if ((void *)param_1[6] != (void *)0x0) {
    iVar5 = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    piVar7 = param_1;
    local_1c = param_2;
    uStack_18 = param_3;
    free((void *)param_1[6]);
    param_1[6] = 0;
    while( true ) {
      iVar4 = *param_1;
      iVar3 = *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8);
      if (iVar3 <= iVar5) break;
      piVar1 = (int *)FUN_4198207c(param_1,iVar5,iVar3,iVar4,piVar7);
      if (*(void **)(*piVar1 + 0xc) != (void *)0x0) {
        operator_delete(*(void **)(*piVar1 + 0xc));
      }
      piVar1 = (int *)FUN_4198207c(param_1,iVar5);
      if (*(void **)(*piVar1 + 0x14) != (void *)0x0) {
        operator_delete(*(void **)(*piVar1 + 0x14));
      }
      puVar2 = (undefined4 *)FUN_4198207c(param_1,iVar5);
      pvVar6 = (void *)*puVar2;
      if (pvVar6 != (void *)0x0) {
        FUN_41981f3c(pvVar6);
        operator_delete(pvVar6);
      }
      iVar5 = iVar5 + 1;
    }
    *param_1 = (int)&QListData::shared_null;
    local_1c = iVar4;
    FUN_41981f7c(&local_1c);
    local_1c = param_1[1];
    param_1[1] = (int)&QListData::shared_null;
    FUN_41981f92(&local_1c);
    param_1[2] = 0;
  }
  return;
}
