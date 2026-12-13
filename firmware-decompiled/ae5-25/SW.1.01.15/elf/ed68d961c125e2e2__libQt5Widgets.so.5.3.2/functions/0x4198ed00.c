// 功能：通过表中偏移 0x24 处的函数指针转发调用。
// 名称：update
// 地址：0x4198ed00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffectSource::update() */

void __thiscall QGraphicsEffectSource::update(QGraphicsEffectSource *this)

{
                    /* WARNING: Could not recover jumptable at 0x4198ed06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x24))();
  return;
}
