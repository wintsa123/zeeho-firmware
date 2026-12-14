// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4155ccf0、FUN_414d7bbc、FUN_4155669e、QByteArray::resize、FUN_414e5194，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155d198
// 地址：0x4155d198
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155d198(int param_1,undefined1 *param_2,undefined4 param_3)

{
  QByteArray *this;
  int *piVar1;
  int iVar2;
  undefined1 *local_1c;
  undefined4 uStack_18;

  iVar2 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar2;
  local_1c = param_2;
  uStack_18 = param_3;
  if (iVar2 < 0) {
    local_1c = QArrayData::shared_null;
    FUN_4155ccf0(param_1,&local_1c,&__DT_PLTGOT,QArrayData::shared_null,param_1);
    FUN_414d7bbc(&local_1c);
    this = (QByteArray *)FUN_4155669e(param_1,0);
    QByteArray::resize(this,*(int *)(param_1 + 0x10));
    *(int *)(param_1 + 4) = *(int *)(param_1 + 0x10) + -1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  piVar1 = (int *)FUN_4155669e(param_1,0);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 < *(int *)(*piVar1 + 4)) {
    FUN_414e5194();
  }
  else {
    QByteArray::expand((int)piVar1);
  }
  *(char *)(*piVar1 + iVar2 + *(int *)(*piVar1 + 0xc)) = (char)param_2;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}
