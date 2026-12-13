// 功能：功能未能确认；可见调用方 QMetaType::construct。
// 名称：FUN_4159f5a8
// 地址：0x4159f5a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159f5a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (qMetaTypeGuiHelper == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x4159f5ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 * 0x24 + qMetaTypeGuiHelper + -0x8f0))(param_2,param_3);
  return;
}
