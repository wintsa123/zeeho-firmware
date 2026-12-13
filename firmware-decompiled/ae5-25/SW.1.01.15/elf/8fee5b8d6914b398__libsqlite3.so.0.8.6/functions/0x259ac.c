// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_000259ac
// 地址：0x259ac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000259ac(undefined4 param_1,int param_2)

{
  void *__s;
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_00025940(param_2,0);
  if (*(int *)(param_2 + 0x10) != 0) {
    FUN_00025864();
    FUN_0001cfe0(param_1,*(undefined4 *)(param_2 + 0x10));
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  iVar3 = 0;
  FUN_000258a8(*(undefined4 *)(param_2 + 0x14));
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (*(char *)(param_2 + 0x3b) != '\0') {
    __s = (void *)(param_2 + 0x40);
    do {
      FUN_0001cfe0(param_1,*(undefined4 *)((int)__s + 0xc));
      if (*(int *)((int)__s + 0x14) == 0) {
        iVar1 = *(int *)((int)__s + 0x10);
        while (iVar1 != 0) {
          iVar2 = *(int *)(iVar1 + 4);
          FUN_0001cfe0(0,iVar1);
          iVar1 = iVar2;
        }
      }
      else {
        sqlite3_free();
      }
      if (*(int *)((int)__s + 0x28) != 0) {
        FUN_0001c7f8();
      }
      if (*(int *)((int)__s + 0x38) != 0) {
        FUN_0001c7f8();
      }
      iVar3 = iVar3 + 1;
      memset(__s,0,0x48);
      *(int *)((int)__s + 8) = param_2;
      __s = (void *)((int)__s + 0x48);
    } while (iVar3 < (int)(uint)*(byte *)(param_2 + 0x3b));
  }
  if (*(int *)(param_2 + 0x28) == 0) {
    iVar3 = *(int *)(param_2 + 0x24);
    while (iVar3 != 0) {
      iVar1 = *(int *)(iVar3 + 4);
      FUN_0001cfe0(0,iVar3);
      iVar3 = iVar1;
    }
  }
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined1 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  FUN_0001cfe0(param_1,*(undefined4 *)(param_2 + 0x20));
  *(undefined4 *)(param_2 + 0x20) = 0;
  return;
}
