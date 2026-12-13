// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：beginPaint
// 地址：0x41b557bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBackingStore::beginPaint(QRegion const&) */

void QBackingStore::beginPaint(QRegion *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41b557c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)param_1 + 4) + 0x18))();
  return;
}
