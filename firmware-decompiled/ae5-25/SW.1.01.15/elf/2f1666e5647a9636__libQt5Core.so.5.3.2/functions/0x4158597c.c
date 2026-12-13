// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_4158597c
// 地址：0x4158597c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QListData * FUN_4158597c(QListData *param_1,QListData *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41585700(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_41585700(param_1);
    if (iVar1 == 0) {
      if (**(uint **)param_1 < 2) {
        uVar2 = QListData::append(param_1,param_2);
      }
      else {
        uVar2 = FUN_41581be6(param_1,0x7fffffff,
                             *(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8));
      }
      FUN_41581b86(param_1,uVar2,*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4,
                   *(int *)param_2 + 0x10 + *(int *)(*(int *)param_2 + 8) * 4);
    }
    else {
      FUN_41585954(param_1,param_2);
    }
  }
  return param_1;
}
