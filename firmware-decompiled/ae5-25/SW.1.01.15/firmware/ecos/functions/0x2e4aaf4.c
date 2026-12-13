// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02e4aaf4
// 地址：0x2e4aaf4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4aaf4(uint param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = 0;
  uVar1 = 0;
  do {
    if ((1 << (uVar1 & 0x1f) & param_1) == 1) {
      iVar2 = iVar2 + 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x20);
  if (iVar2 != 1) {
    *param_2 = 0;
    return 0xfffffff8;
  }
  if ((param_1 & *(uint *)(unaff_gp + 0x2086c)) == 0) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  return 0;
}
