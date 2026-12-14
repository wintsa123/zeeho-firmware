// 功能：SpDisLabel::ReleaseInstance：对非空实例经虚表偏移 0x10 的虚函数销毁并释放该单例对象。
// 名称：ReleaseInstance
// 地址：0x41fe7b22
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::ReleaseInstance(SpDisLabel*) */

void SpDisLabel::ReleaseInstance(SpDisLabel *param_1)

{
  if (param_1 == (SpDisLabel *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41fe7b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x10))();
  return;
}
