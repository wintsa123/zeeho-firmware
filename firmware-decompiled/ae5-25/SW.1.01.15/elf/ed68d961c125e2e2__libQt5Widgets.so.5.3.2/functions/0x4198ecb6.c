// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：boundingRect
// 地址：0x4198ecb6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffectSource::boundingRect(Qt::CoordinateSystem) const */

void QGraphicsEffectSource::boundingRect(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x4198ecc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0xc))();
  return;
}
