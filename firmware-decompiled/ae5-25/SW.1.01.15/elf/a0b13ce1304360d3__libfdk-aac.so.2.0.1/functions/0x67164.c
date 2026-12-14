// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000bbb22，根据条件分支处理，读写参数对象字段，使用常量 0x6c41、0xd883。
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
