// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x590 处的操作。
// 名称：FUN_ram_02dbad4c
// 地址：0x2dbad4c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dbad4c(int param_1)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0x590) = 0;
  iVar1 = FUN_ram_02db80e8();
  *(int *)(param_1 + 0x590) = iVar1;
  FUN_ram_02db86f8(param_1);
  FUN_ram_02dbab1a(param_1,0x1f);
  *(undefined1 *)(param_1 + 0x5c8) = 1;
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x5c8) = 0;
    return -0xd;
  }
  FUN_ram_02db8866(param_1);
  if ((**(byte **)(*(int *)(param_1 + 0x5c0) + 0x80) >> 2 & 1) != 0) {
    *(int *)(*(int *)(param_1 + 0x5c0) + 0x98) = param_1 + 0x5cc;
  }
  iVar1 = FUN_ram_02db9cbc(param_1);
  if (iVar1 < 0) {
    *(undefined1 *)(param_1 + 0x5c8) = 0;
  }
  else {
    iVar2 = FUN_ram_02db9832(param_1);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  return iVar1;
}
