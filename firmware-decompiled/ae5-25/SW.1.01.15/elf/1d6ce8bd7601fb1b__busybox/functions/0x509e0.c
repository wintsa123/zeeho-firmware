// 功能：功能未能确认；检查 uVar2 与掩码 0x700000 按位与的结果是否为零。
// 名称：FUN_000509e0
// 地址：0x509e0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000509e0(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;

  if (0x1f < param_1) {
    return 0;
  }
  uVar2 = 1 << (param_1 & 0xff);
  if ((uVar2 & *(uint *)(DAT_000d9a80 + 0xb0)) == 0) {
    uVar1 = 0;
    if ((*(uint *)(DAT_000d9a80 + 0xac) & uVar2) != 0) {
      uVar1 = 0x4e2d1;
      if ((uVar2 & 0x700000) != 0) {
        uVar1 = 1;
      }
      return uVar1;
    }
  }
  else {
    uVar1 = 0x4e299;
  }
  return uVar1;
}
