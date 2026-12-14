// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e6ef0、flag，使用字符串 "WARNING: found %d unrecognized flag(s): "，并访问全局量 DAT_00189aa0，根据条件分支处理。
// 名称：FUN_000e2544
// 地址：0xe2544
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e2544(void)

{
  int iVar1;
  undefined4 *puVar2;

  if (DAT_00189aa0 == 0) {
    return;
  }
  FUN_000e6ef0("WARNING: found %d unrecognized flag(s):\n");
  if (0 < DAT_00189aa0) {
    puVar2 = (undefined4 *)&DAT_00189a4c;
    iVar1 = 0;
    do {
      puVar2 = puVar2 + 1;
      FUN_000e6ef0(&DAT_00111784,*puVar2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00189aa0);
  }
  DAT_00189aa0 = 0;
  return;
}
