// 功能：模块就绪时按通道编号查找状态项，确认值等于目标时清理等待标记并缓存新值。
// 名称：FUN_0802fdb8
// 地址：0x802fdb8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802fdb8(undefined4 param_1,uint param_2)

{
  int iVar1;
  byte bStack_9;

  if (DAT_20000224 == '\0') {
    return;
  }
  iVar1 = FUN_0802f58c(param_1,&bStack_9);
  if (iVar1 == 0) {
    iVar1 = _DAT_2000022c + (uint)bStack_9 * 4;
    if ((*(char *)(iVar1 + 1) != '\0') && (*(byte *)(iVar1 + 2) == param_2)) {
      *(undefined1 *)(iVar1 + 1) = 0;
    }
    *(char *)(iVar1 + 3) = (char)param_2;
  }
  return;
}
