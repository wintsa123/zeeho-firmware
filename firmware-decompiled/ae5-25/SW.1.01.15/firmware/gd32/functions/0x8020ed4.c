// 功能：电源状态机的待机事件判定。检查唤醒标志、充电条件及等待计数，按条件复位 0x20005566 或提交事件，状态 14 有独立分支。
// 名称：FUN_08020ed4
// 地址：0x8020ed4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08020ed4(void)

{
  int iVar1;

  if ((DAT_20005550 == '\0') && ((_DAT_2000e80c & 8) != 0)) {
    DAT_20005566 = 0;
    FUN_08020e20(1);
  }
  if ((DAT_20005547 == '\0') && (iVar1 = FUN_080458bc(), iVar1 == 0)) {
    if (((DAT_20005550 == '\0') && (_DAT_2000e80c != 0)) ||
       ((iVar1 = FUN_08041ff0(), iVar1 != 1 || (DAT_2000e808 != '\0')))) {
      if (DAT_20005566 < 10) {
        DAT_20005566 = DAT_20005566 + 1;
      }
      else {
        iVar1 = FUN_08041ff0();
        if (iVar1 == 1) {
          FUN_08020e20();
        }
        else if (DAT_20005550 == '\x0e') {
          FUN_08020e20(0x1a);
        }
      }
    }
    else {
      DAT_20005566 = 0;
      FUN_08020e20();
    }
  }
  return;
}
