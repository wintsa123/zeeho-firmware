// 功能：按系统状态选取检查周期，比较运行配置与备份缓存，发现差异时提交更新。
// 名称：FUN_08026714
// 地址：0x8026714
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08026714(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = FUN_08021584();
  if (iVar1 == 9) {
    iVar1 = FUN_0803e584();
    if ((uint)(iVar1 - _DAT_200056a8) < 0xdac) {
      return;
    }
  }
  else {
    iVar1 = FUN_0803e584();
    if ((uint)(iVar1 - _DAT_200056a8) < 500) {
      return;
    }
  }
  _DAT_200056a8 = FUN_0803e584();
  if (DAT_200056a5 == '\x01') {
    DAT_200056a5 = '\0';
    DAT_2000573c = 1;
  }
  else {
    iVar1 = FUN_080202b2(&DAT_20005654,&DAT_20007ed0,0x20,DAT_200056a5,in_r3);
    if (iVar1 != 0) {
      FUN_080266a4(&DAT_20007ed0);
    }
  }
  if (DAT_20005580 == '\x01') {
    DAT_20005580 = '\0';
    DAT_20005738 = 1;
  }
  else {
    iVar1 = FUN_080202b2(&DAT_20005674,&DAT_20007a90,0x10);
    if (iVar1 != 0) {
      FUN_080266e8(&DAT_20007a90);
    }
  }
  return;
}
