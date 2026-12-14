// 功能：功能未能确认；在待机阶段处理状态标志并向状态机提交事件，部分事件编号未恢复。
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
