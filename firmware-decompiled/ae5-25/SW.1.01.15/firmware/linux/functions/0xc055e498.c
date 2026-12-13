// 功能：功能未能确认。
// 名称：vt_do_kdgkbmode
// 地址：0xc055e498
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vt_do_kdgkbmode(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (((byte)(&DAT_c084833f)[param_1 * 5] & 0x7f) >> 4) - 1 & 0xff;
  if (uVar2 < 4) {
    uVar1 = *(undefined4 *)(&DAT_c06ed30c + uVar2 * 4);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
