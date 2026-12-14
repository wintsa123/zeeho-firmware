// 功能：内部函数：作为内部辅助例程执行数据处理；调用 putc，使用字符串 "!abcdefghijklmnopqrstuvwxyz56789"，根据条件分支处理。
// 名称：FUN_00011bf0
// 地址：0x11bf0
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_00011bf0(uint param_1,FILE *param_2)

{
  char *pcVar1;
  uint uVar2;

  if ((int)(param_1 << 2) < 0) {
    pcVar1 = "!abcdefghijklmnopqrstuvwxyz56789";
  }
  else {
    pcVar1 = "@ABCDEFGHIJKLMNOPQRSTUVWXYZ01234";
  }
  putc((uint)(byte)pcVar1[param_1 >> 0x18 & 0x1f],param_2);
  if ((int)(param_1 << 10) < 0) {
    uVar2 = 0x4060;
  }
  else {
    uVar2 = 0x4084;
  }
  putc((uint)*(byte *)((uVar2 | 0x10000) + (param_1 >> 0x10 & 0x1f)),param_2);
  if ((int)(param_1 << 0x12) < 0) {
    pcVar1 = "!abcdefghijklmnopqrstuvwxyz56789";
  }
  else {
    pcVar1 = "@ABCDEFGHIJKLMNOPQRSTUVWXYZ01234";
  }
  putc((uint)(byte)pcVar1[param_1 >> 8 & 0x1f],param_2);
  if ((param_1 & 0x20) == 0) {
    pcVar1 = "@ABCDEFGHIJKLMNOPQRSTUVWXYZ01234";
  }
  else {
    pcVar1 = "!abcdefghijklmnopqrstuvwxyz56789";
  }
  putc((int)pcVar1[param_1 & 0x1f],param_2);
  return;
}
