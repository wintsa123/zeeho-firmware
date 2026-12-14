// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41973d4a、FUN_4195fee0、FUN_4195ff1a、FUN_41970a3c、FUN_419609e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4197423c
// 地址：0x4197423c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197423c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  int local_1c;

  piVar4 = *(int **)(param_1 + 4);
  FUN_41973d4a();
  if ((*(char *)(param_1 + 0xa4) != '\0') && (*(char *)(param_1 + 0xa5) != '\0')) {
    *(undefined1 *)(param_1 + 0xa5) = 0;
    local_2c = 0;
    local_28 = &QListData::shared_null;
    (**(code **)(*piVar4 + 0x30))(auStack_24,piVar4,1);
    for (iVar3 = 0; iVar1 = FUN_4195fee0(auStack_24), iVar3 < iVar1; iVar3 = iVar3 + 1) {
      piVar4 = (int *)FUN_4195ff1a(auStack_24,iVar3);
      local_1c = *piVar4;
      if ((local_1c != 0) && (*(int *)(*(int *)(local_1c + 4) + 0x40) == 0)) {
        FUN_41970a3c(&local_28,&local_1c);
      }
    }
    FUN_419609e8(&local_20,&local_28);
    FUN_419720ea(&local_1c,&local_28);
    FUN_419740fe(local_20,local_1c,(undefined *)0x4195fb0d);
    for (iVar3 = 0; iVar1 = FUN_4195fee0(&local_28), iVar3 < iVar1; iVar3 = iVar3 + 1) {
      puVar2 = (undefined4 *)FUN_4195ff1a(&local_28,iVar3);
      FUN_4197416a(*puVar2,&local_2c);
    }
    FUN_4195fe68(auStack_24);
    FUN_4195fe68(&local_28);
  }
  return;
}
