// 功能：实现 metric：处理相关业务逻辑；调用 QPixmap::metric，根据条件分支处理，读写参数对象字段，返回处理结果。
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
