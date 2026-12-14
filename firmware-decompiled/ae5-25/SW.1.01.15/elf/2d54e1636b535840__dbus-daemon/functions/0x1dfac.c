// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000305a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001dfac
// 地址：0x1dfac
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001dfac(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  FUN_000305a8(*(undefined4 *)(param_1 + 0x10));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x14));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x18));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x1c));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x20));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x24));
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 != 0) {
    iVar2 = *(int *)(param_1 + 0x2c);
    if (0 < iVar2) {
      iVar4 = 0;
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        if (*(int *)(iVar3 + iVar1) != 0) {
          FUN_000305a8();
          iVar3 = *(int *)(param_1 + 0x28);
          iVar2 = *(int *)(param_1 + 0x2c);
        }
      } while (iVar4 < iVar2);
    }
    FUN_000305a8(iVar3);
  }
  FUN_000305a8(param_1);
  return;
}
