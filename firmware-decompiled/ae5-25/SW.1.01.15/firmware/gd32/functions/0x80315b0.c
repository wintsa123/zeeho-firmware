// 功能：功能未能确认；引用 0x20000244、0x2000023c；检查 3 < param_1。
// 名称：FUN_080315b0
// 地址：0x80315b0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080315b0(uint param_1)

{
  int iVar1;

  if (3 < param_1) {
    return;
  }
  if ((&DAT_20000244)[param_1 * 0x2c] == '\x01') {
    FUN_08031598();
    iVar1 = param_1 * 0x2c;
    *(undefined4 *)(&DAT_2000023c + iVar1) = 0;
    *(undefined4 *)(&DAT_20000240 + iVar1) = 0;
    *(undefined4 *)(&DAT_20000248 + iVar1) = 0;
    *(undefined4 *)(iVar1 + 0x2000024c) = 0;
    *(undefined4 *)(&DAT_20000254 + iVar1) = 0;
    *(undefined4 *)(iVar1 + 0x20000250) = 0;
    *(undefined4 *)(iVar1 + 0x20000258) = 0;
    *(undefined4 *)(iVar1 + 0x20000260) = 0;
    *(undefined4 *)(iVar1 + 0x2000025c) = 0;
    FUN_08031580(param_1);
  }
  else {
    iVar1 = param_1 * 0x2c;
    *(undefined4 *)(&DAT_2000023c + iVar1) = 0;
    *(undefined4 *)(&DAT_20000240 + iVar1) = 0;
    *(undefined4 *)(&DAT_20000248 + iVar1) = 0;
    *(undefined4 *)(iVar1 + 0x2000024c) = 0;
    *(undefined4 *)(&DAT_20000254 + iVar1) = 0;
    *(undefined4 *)(iVar1 + 0x20000250) = 0;
    *(undefined4 *)(iVar1 + 0x20000258) = 0;
    *(undefined4 *)(iVar1 + 0x20000260) = 0;
    *(undefined4 *)(iVar1 + 0x2000025c) = 0;
  }
  return;
}
