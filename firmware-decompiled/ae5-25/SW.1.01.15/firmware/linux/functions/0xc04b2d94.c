// 功能：功能未能确认；可见对 mutex_lock、get_active_super 的调用。
// 名称：freeze_bdev
// 地址：0xc04b2d94
// 组件：Linux
// 反编译器：Ghidra 12.2

int freeze_bdev(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  iVar4 = param_1 + 0x60;
  mutex_lock(iVar4);
  iVar2 = *(int *)(param_1 + 0x5c) + 1;
  *(int *)(param_1 + 0x5c) = iVar2;
  if (iVar2 < 2) {
    iVar2 = get_active_super();
    if (iVar2 != 0) {
      pcVar3 = *(code **)(*(int *)(iVar2 + 0x24) + 0x20);
      if (pcVar3 == (code *)0x0) {
        iVar1 = freeze_super();
      }
      else {
        iVar1 = (*pcVar3)();
      }
      if (iVar1 != 0) {
        deactivate_super(iVar2);
        *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
        mutex_unlock(iVar4);
        return iVar1;
      }
      deactivate_super(iVar2);
    }
    if (param_1 != 0) {
      filemap_write_and_wait(*(undefined4 *)(*(int *)(param_1 + 8) + 0x20));
    }
  }
  else {
    iVar2 = get_super(param_1);
    if (iVar2 != 0) {
      drop_super();
    }
  }
  mutex_unlock(iVar4);
  return iVar2;
}
