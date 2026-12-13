// 功能：功能未能确认。
// 名称：FUN_00067164
// 地址：0x67164
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined1 FUN_00067164(int param_1)

{
  undefined1 uVar1;

  if (*(int *)(param_1 + 0xa0) == 0x2a) {
    if (*(char *)(param_1 + 0xa4) == '\x03') {
      return (&DAT_000bbb22)[*(byte *)(param_1 + 0xa5)];
    }
    return 0x40;
  }
  if (*(uint *)(param_1 + 4) < 0x6c41) {
    return 0x20;
  }
  if (*(uint *)(param_1 + 4) < 0xd883) {
    uVar1 = 0x40;
  }
  else {
    uVar1 = 0x80;
  }
  return uVar1;
}
