// 功能：功能未能确认；函数体调用了 FUN_0004aff8。
// 名称：FUN_0004b060
// 地址：0x4b060
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004b060(void)

{
  uint uVar1;
  uint uVar2;

  if (*DAT_000d9a80 == 0) {
    uVar2 = 0x20008;
  }
  else {
    uVar2 = 0x2800e;
    if (DAT_000d9a80[0xd] != 0) {
      uVar2 = 0x72800e;
    }
  }
  uVar1 = DAT_000d9a80[0x2b];
  if (uVar1 == uVar2) {
    return;
  }
  DAT_000d9a80[0x2b] = uVar2;
  FUN_0004aff8(uVar2 & ~uVar1);
  return;
}
