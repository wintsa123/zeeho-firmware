// 功能：通过表中偏移 0x1c 处的函数指针转发调用。
// 名称：sync
// 地址：0x4156b1fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::sync() */

void __thiscall QSettings::sync(QSettings *this)

{
                    /* WARNING: Could not recover jumptable at 0x4156b204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x1c))();
  return;
}
