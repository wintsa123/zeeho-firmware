// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；根据条件分支处理，使用常量 0x41aea974。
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
