// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_41aea964
// 地址：0x41aea964
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aea964(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x41aea974. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x30))();
    return;
  }
  return;
}
