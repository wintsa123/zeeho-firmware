// 功能：实现 disconnectOutputInterface：清理、释放相关资源或注销对象；调用 QFutureWatcherBase::disconnectOutputInterface、FUN_414de738、FUN_414de7b8、FUN_414ddf98，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：disconnectOutputInterface
// 地址：0x414de624
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::disconnectOutputInterface(bool) */

void QFutureWatcherBase::disconnectOutputInterface(bool param_1)

{
  int *piVar1;
  int in_r1;
  int iVar2;
  int iVar3;
  int local_1c [2];

  piVar1 = (int *)(uint)param_1;
  local_1c[0] = in_r1;
  if (in_r1 != 0) {
    iVar3 = piVar1[1];
    *(undefined4 *)(iVar3 + 0x48) = 0;
    FUN_414de738(iVar3 + 0x44);
    local_1c[0] = *(int *)(iVar3 + 0x44);
    *(undefined1 **)(iVar3 + 0x44) = QListData::shared_null;
    FUN_414de7b8(local_1c);
    *(undefined1 *)(iVar3 + 0x54) = 0;
  }
  iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1);
  iVar2 = piVar1[1];
  if (iVar2 != 0) {
    iVar2 = iVar2 + 0x40;
  }
  FUN_414ddf98(*(undefined4 *)(iVar3 + 4),iVar2);
  return;
}
