// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bbc4、FUN_0002eaa4、FUN_000305a8、FUN_0003cb0c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002c060
// 地址：0x2c060
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002c060(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  FUN_0002bbc4();
  iVar2 = *(int *)(param_1 + 0x5c);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 100) + iVar3 * 4) != 0) {
        FUN_0002eaa4();
        *(undefined4 *)(*(int *)(param_1 + 100) + iVar3 * 4) = 0;
        iVar2 = *(int *)(param_1 + 0x5c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_000305a8(*(undefined4 *)(param_1 + 0x60));
  FUN_000305a8(*(undefined4 *)(param_1 + 100));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x68));
  uVar1 = 0;
  if (*(int *)(param_1 + 0x6c) != 0) {
    FUN_0003cb0c(*(int *)(param_1 + 0x6c),0);
    uVar1 = *(undefined4 *)(param_1 + 0x6c);
  }
  FUN_000305a8(uVar1);
  FUN_000305a8(param_1);
  return;
}
