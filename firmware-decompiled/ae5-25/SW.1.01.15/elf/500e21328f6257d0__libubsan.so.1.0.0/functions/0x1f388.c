// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023d34、flag，使用字符串 "WARNING: found %d unrecognized flag(s): "，并访问全局量 DAT_000c2ba0，根据条件分支处理。
// 名称：FUN_0001f388
// 地址：0x1f388
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f388(void)

{
  int iVar1;
  undefined4 *puVar2;

  if (DAT_000c2ba0 == 0) {
    return;
  }
  FUN_00023d34("WARNING: found %d unrecognized flag(s):\n");
  if (0 < DAT_000c2ba0) {
    puVar2 = (undefined4 *)0xc2b4c;
    iVar1 = 0;
    do {
      puVar2 = puVar2 + 1;
      FUN_00023d34(&DAT_0003da00,*puVar2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_000c2ba0);
  }
  DAT_000c2ba0 = 0;
  return;
}
