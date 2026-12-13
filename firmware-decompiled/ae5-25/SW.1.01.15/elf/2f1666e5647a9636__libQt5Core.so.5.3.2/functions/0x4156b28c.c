// 功能：通过表中偏移 0x24 处的函数指针转发调用。
// 名称：isWritable
// 地址：0x4156b28c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::isWritable() const */

void __thiscall QSettings::isWritable(QSettings *this)

{
                    /* WARNING: Could not recover jumptable at 0x4156b292. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x24))();
  return;
}
