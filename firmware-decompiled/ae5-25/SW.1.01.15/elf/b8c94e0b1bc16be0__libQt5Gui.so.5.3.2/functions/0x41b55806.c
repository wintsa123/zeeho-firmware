// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：scroll
// 地址：0x41b55806
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBackingStore::scroll(QRegion const&, int, int) */

void QBackingStore::scroll(QRegion *param_1,int param_2,int param_3)

{
                    /* WARNING: Could not recover jumptable at 0x41b55816. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)param_1 + 4) + 0x14))();
  return;
}
