// 功能：输出 I2C 适配器 quirk 违规日志：经 ___ratelimit 限流后，根据消息标志选择 tty_read 或 tty_write，打印从机地址、长度与方向并返回 -EOPNOTSUPP。
// 名称：i2c_quirk_error
// 地址：0xc05ec080
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2c_quirk_error(int param_1,undefined2 *param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;

  iVar2 = ___ratelimit(&DAT_c082bdec,"i2c_quirk_error");
  if (iVar2 != 0) {
    pcVar1 = "tty_read";
    if ((param_2[1] & 1) == 0) {
      pcVar1 = "tty_write";
    }
    dev_err(param_1 + 0x38,"adapter quirk: %s (addr 0x%04x, size %u, %s)\n",param_3,*param_2,
            param_2[2],pcVar1 + 4);
  }
  return 0xffffffa1;
}
