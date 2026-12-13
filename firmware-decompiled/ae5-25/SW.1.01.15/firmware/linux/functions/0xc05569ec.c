// 功能：功能未能确认；检查 uVar3 与掩码 0x1000 按位与的结果是否为零。
// 名称：tty_termios_baud_rate
// 地址：0xc05569ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_termios_baud_rate(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 8);
  uVar2 = uVar3 & 0x100f;
  if (uVar2 == 0x1000) {
    return *(undefined4 *)(param_1 + 0x28);
  }
  if ((uVar3 & 0x1000) == 0) {
    uVar1 = 0;
    if (uVar2 < 0x1f) {
      uVar1 = *(undefined4 *)(&DAT_c06ec9e8 + uVar2 * 4);
    }
    return uVar1;
  }
  if ((uVar3 & 0xf) == 0) {
    *(uint *)(param_1 + 8) = uVar3 & 0xffffefff;
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_c06ec9e8 + ((uVar3 & 0xf) + 0xf) * 4);
  }
  return uVar1;
}
