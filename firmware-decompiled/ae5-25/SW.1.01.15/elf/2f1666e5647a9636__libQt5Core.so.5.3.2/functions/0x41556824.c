// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41556640、FUN_415566b8、FUN_4155669e、QByteArray::resize、FUN_41515922，操作全局量 LAB_41556858，根据条件分支处理，包含循环遍历。
// 名称：FUN_41556824
// 地址：0x41556824
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41556824(QListData *param_1,int param_2)

{
  QByteArray *this;
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x14) - param_2;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x14) = iVar1;
  do {
    iVar1 = FUN_41556640(param_1);
    if (param_2 < iVar1) {
      iVar1 = *(int *)(param_1 + 4);
      *(int *)(param_1 + 4) = param_2 + iVar1;
      if (param_2 + iVar1 == *(int *)(param_1 + 8)) {
        if (*(int *)(param_1 + 0xc) != 0) {
          return;
        }
        *(undefined4 *)(param_1 + 4) = 0;
        *(undefined4 *)(param_1 + 8) = 0;
      }
      else {
        if (*(int *)(param_1 + 0xc) != 0) {
          return;
        }
        if (*(int *)(param_1 + 8) != 0) {
          return;
        }
      }
LAB_41556858:
      FUN_415566b8(param_1);
      return;
    }
    iVar2 = *(int *)param_1;
    param_2 = param_2 - iVar1;
    iVar1 = *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8);
    if (iVar1 == 1) {
      if (*(int *)(param_1 + 0x10) != *(int *)(*(int *)(iVar2 + *(int *)(iVar2 + 8) * 4 + 0x10) + 4)
         ) {
        this = (QByteArray *)FUN_4155669e(param_1,0);
        QByteArray::resize(this,*(int *)(param_1 + 0x10));
      }
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      goto LAB_41556858;
    }
    if (0 < iVar1) {
      FUN_41515922(param_1);
      FUN_414d7bbc(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4);
      QListData::remove(param_1,0);
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  } while( true );
}
