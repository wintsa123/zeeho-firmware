// 功能：功能未能确认；可见函数指针操作。
// 名称：metric
// 地址：0x41afab3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::metric(QPaintDevice::PaintDeviceMetric) const */

void QPixmap::metric(int param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41afab44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x2c))();
  return;
}
