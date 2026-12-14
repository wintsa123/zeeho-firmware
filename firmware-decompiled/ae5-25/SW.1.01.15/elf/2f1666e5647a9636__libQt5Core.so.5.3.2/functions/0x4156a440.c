// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_4156a164、FUN_414d5546、FUN_4156966a，根据条件分支处理。
// 名称：FUN_4156a440
// 地址：0x4156a440
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156a440(QListData *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (**(uint **)param_1 < 2) {
    return;
  }
  iVar2 = *(int *)param_1;
  iVar3 = *(int *)(iVar2 + 8);
  uVar1 = QListData::detach(param_1,(*(uint **)param_1)[1]);
  iVar4 = *(int *)param_1;
  FUN_4156a164(param_1,iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,
               iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,iVar2 + 0x10 + iVar3 * 4);
  iVar2 = FUN_414d5546(uVar1);
  if (iVar2 == 0) {
    FUN_4156966a(uVar1);
    return;
  }
  return;
}
