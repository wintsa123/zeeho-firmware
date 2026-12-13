// 功能：功能未能确认；涉及按键回调，日志含“combined return-up button.close mcu and soc beat heart function”；写入全局状态 0x20007cb5。
// 名称：FUN_08033c28
// 地址：0x8033c28
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08033c28(void)

{
  if (_DAT_20007674 == 8) {
    FUN_080206f0(3,"KEY",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/key/key_Cbk.c"
                 ,0x67,"combined return-up button.close mcu and soc beat heart function");
    DAT_20007cb5 = 1;
    return;
  }
  return;
}
