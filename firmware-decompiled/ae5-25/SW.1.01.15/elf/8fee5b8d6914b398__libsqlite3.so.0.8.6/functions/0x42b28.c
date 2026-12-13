// 功能：功能未能确认；可见将 0xff 写入 param_1 偏移 0x44 处的操作。
// 名称：FUN_00042b28
// 地址：0x42b28
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00042b28(int param_1)

{
  int iVar1;
  int *piVar2;

  if (-1 < *(char *)(param_1 + 0x44)) {
    iVar1 = 0;
    piVar2 = (int *)(param_1 + 0x74);
    do {
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + 1;
      if (*piVar2 != 0) {
        FUN_0004264c(*(undefined4 *)(*piVar2 + 0x48));
      }
      *piVar2 = 0;
    } while (iVar1 <= *(char *)(param_1 + 0x44));
  }
  *(undefined1 *)(param_1 + 0x44) = 0xff;
  return;
}
