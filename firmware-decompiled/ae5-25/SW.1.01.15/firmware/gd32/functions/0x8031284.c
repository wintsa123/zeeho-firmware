// 功能：功能未能确认；装载通道配置表并初始化使能位图，逐项处理默认状态后设置就绪标志。涉及地址 0x20006e00。
// 名称：FUN_08031284
// 地址：0x8031284
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08031284(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  _DAT_20006e00 = &DAT_08055074;
  DAT_20006e04 = 0;
  FUN_080314dc(0,1,param_3,&DAT_20006e04,param_4);
  FUN_080314dc(1);
  if (*_DAT_20006e00 != 0) {
    bVar1 = 0;
    do {
      if ((*(char *)(*(int *)(_DAT_20006e00 + 4) + (uint)bVar1 * 0x10 + 0xd) != '\x01') &&
         (*(char *)(*(int *)(_DAT_20006e00 + 4) + 0xd) == '\0')) {
        FUN_0803124c();
        FUN_08030ebc();
      }
      bVar1 = bVar1 + 1;
    } while (bVar1 < *_DAT_20006e00);
  }
  DAT_20006e04 = 1;
  return;
}
