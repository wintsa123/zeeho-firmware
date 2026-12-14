// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；根据条件分支处理，使用常量 0x41ad5424。
// 名称：FUN_41ad5414
// 地址：0x41ad5414
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ad5414(void)

{
  if (QGuiApplicationPrivate::platform_integration == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41ad5424. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x34))();
  return;
}
