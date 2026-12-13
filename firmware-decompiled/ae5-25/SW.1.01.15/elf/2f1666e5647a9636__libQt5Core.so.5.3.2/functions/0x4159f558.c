// 功能：功能未能确认；可见调用方 QMetaType::create。
// 名称：FUN_4159f558
// 地址：0x4159f558
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159f558(int param_1,undefined4 param_2)

{
  if (qMetaTypeGuiHelper == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x4159f574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 * 0x24 + qMetaTypeGuiHelper + -0x900))(param_2);
  return;
}
