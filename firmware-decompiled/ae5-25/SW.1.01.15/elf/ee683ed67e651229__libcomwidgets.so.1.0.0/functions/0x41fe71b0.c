// 功能：SpIconButton::ReleaseInstance：对非空实例经虚表偏移 0x10 的虚函数销毁并释放该单例对象。
// 名称：ReleaseInstance
// 地址：0x41fe71b0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::ReleaseInstance(SpIconButton*) */

void SpIconButton::ReleaseInstance(SpIconButton *param_1)

{
  if (param_1 == (SpIconButton *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41fe71b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x10))();
  return;
}
