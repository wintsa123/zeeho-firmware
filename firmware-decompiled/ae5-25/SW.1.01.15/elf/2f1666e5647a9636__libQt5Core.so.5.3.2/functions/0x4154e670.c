// 功能：通过表中偏移 0x88 处的函数指针转发调用。
// 名称：atEnd
// 地址：0x4154e670
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngine::atEnd() const */

void __thiscall QAbstractFileEngine::atEnd(QAbstractFileEngine *this)

{
                    /* WARNING: Could not recover jumptable at 0x4154e684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x88))(this,0,0);
  return;
}
