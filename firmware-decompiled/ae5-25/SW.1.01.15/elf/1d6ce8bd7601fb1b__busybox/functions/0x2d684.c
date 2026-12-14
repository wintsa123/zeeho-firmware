// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001998c、FUN_0009cff4，操作全局量 DAT_000d924c、DAT_000d9228，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d684
// 地址：0x2d684
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0002d684(void)

{
  int iVar1;
  undefined4 in_r3;

  while( true ) {
    if (*DAT_000d924c == 0) {
      return;
    }
    iVar1 = *DAT_000d924c;
    DAT_000d924c = DAT_000d924c + 1;
    _DAT_000d9250 = FUN_0001998c(iVar1);
    if (_DAT_000d9250 != 0) break;
    DAT_000d9228 = 1;
    _DAT_000d9250 = 0;
  }
  if ((DAT_000d9a98 & 0x10002) == 2) {
    FUN_0009cff4(_DAT_000d9250,0,DAT_000d9a98,in_r3);
    return;
  }
  return;
}
