// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000124b4，操作全局量 DAT_0007aca8、DAT_0007acac，根据条件分支处理，包含循环遍历。
// 名称：FUN_00030ea2
// 地址：0x30ea2
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00030ea2(uint param_1)

{
  char cVar1;
  uint uVar2;

  for (uVar2 = 1; uVar2 < param_1; uVar2 = uVar2 << 1 | 1) {
  }
  do {
    if (DAT_0007aca8 == '\0') {
      DAT_0007acac = FUN_000124b4();
      cVar1 = 'd';
      do {
        cVar1 = cVar1 + -1;
        DAT_0007acac = DAT_0007acac * 0x15 + 1;
      } while (cVar1 != '\0');
      DAT_0007aca8 = '\x01';
    }
    DAT_0007acac = DAT_0007acac * 0x15 + 1;
  } while (param_1 < (uVar2 & DAT_0007acac));
  return;
}
