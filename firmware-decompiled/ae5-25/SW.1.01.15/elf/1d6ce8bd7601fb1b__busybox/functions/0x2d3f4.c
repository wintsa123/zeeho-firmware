// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c6a8、FUN_000974ac、FUN_00024318、FUN_000974c8，使用字符串 "standard input"，并访问全局量 DAT_000d9090，根据条件分支处理。
// 名称：FUN_0002d3f4
// 地址：0x2d3f4
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0002d3f4(void)

{
  int iVar1;
  char *pcVar2;

  if (_DAT_000d9250 != (undefined *)0x0) {
    iVar1 = FUN_0009c6a8();
    if (iVar1 != 0) {
      if (_DAT_000d9250 == &DAT_000d9090) {
        pcVar2 = "standard input";
      }
      else {
        pcVar2 = *(char **)(DAT_000d924c + -4);
      }
      FUN_000974ac("%s: read error",pcVar2);
      DAT_000d9228 = 1;
    }
    FUN_00024318(_DAT_000d9250);
    _DAT_000d9250 = (undefined *)0x0;
  }
  iVar1 = FUN_0009c6a8(&DAT_000d9120);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("write error");
  }
  return;
}
