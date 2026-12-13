// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：widget
// 地址：0x4198ecf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffectSource::widget() const */

void __thiscall QGraphicsEffectSource::widget(QGraphicsEffectSource *this)

{
                    /* WARNING: Could not recover jumptable at 0x4198ecf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x18))();
  return;
}
