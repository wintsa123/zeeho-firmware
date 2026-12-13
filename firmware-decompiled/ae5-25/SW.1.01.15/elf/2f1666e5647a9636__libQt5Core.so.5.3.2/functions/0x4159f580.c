// 功能：功能未能确认；可见调用方 QMetaType::destroy。
// 名称：FUN_4159f580
// 地址：0x4159f580
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159f580(int param_1,undefined4 param_2)

{
  if (qMetaTypeGuiHelper == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x4159f59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 * 0x24 + qMetaTypeGuiHelper + -0x8fc))(param_2);
  return;
}
