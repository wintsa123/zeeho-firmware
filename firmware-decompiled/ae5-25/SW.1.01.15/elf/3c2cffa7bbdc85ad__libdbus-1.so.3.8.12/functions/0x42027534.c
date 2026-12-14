// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_42027098、FUN_4202b614、dbus_free、FUN_42025644，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_42027534
// 地址：0x42027534
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42027534(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  FUN_42027098();
  iVar2 = *(int *)(param_1 + 0x5c);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 100) + iVar3 * 4) != 0) {
        FUN_4202b614();
        *(undefined4 *)(*(int *)(param_1 + 100) + iVar3 * 4) = 0;
        iVar2 = *(int *)(param_1 + 0x5c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  dbus_free(*(undefined4 *)(param_1 + 0x60));
  dbus_free(*(undefined4 *)(param_1 + 100));
  dbus_free(*(undefined4 *)(param_1 + 0x68));
  uVar1 = 0;
  if (*(int *)(param_1 + 0x6c) != 0) {
    FUN_42025644(*(int *)(param_1 + 0x6c),0);
    uVar1 = *(undefined4 *)(param_1 + 0x6c);
  }
  dbus_free(uVar1);
  dbus_free(param_1);
  return;
}
