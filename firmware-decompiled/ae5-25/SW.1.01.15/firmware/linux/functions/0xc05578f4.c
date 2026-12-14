// 功能：注销 line discipline：校验编号，若引用计数为 0 清空全局表项返回 0，否则返回 -EBUSY
// 名称：tty_unregister_ldisc
// 地址：0xc05578f4
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong tty_unregister_ldisc(uint param_1,undefined4 param_2)

{
  uint uVar1;
  byte in_Q;

  if (0x1d < param_1) {
    return CONCAT44(param_2,0xffffffea);
  }
  uVar1 = (uint)(byte)(((int)(param_1 - 0x1d) < 0) << 4 | (param_1 == 0x1d) << 3 |
                       (0x1c < param_1) << 2 | SBORROW4(param_1,0x1d) << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  if (*(int *)(*(int *)(param_1 * 4 + -0x3f7b7ddc) + 0x4c) == 0) {
    *(undefined4 *)(param_1 * 4 + -0x3f7b7ddc) = 0;
    return (ulonglong)uVar1 << 0x20;
  }
  return CONCAT44(uVar1,0xfffffff0);
}
