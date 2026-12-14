// 功能：实现 pixelMetric：处理相关业务逻辑；调用 QProxyStyle::pixelMetric、FUN_418a8644、FUN_4186e0fe，返回处理结果，反编译提示：通过 *piVar1 + 0x70 处的函数指针间接调用。
// 名称：pixelMetric
// 地址：0x418a89bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::pixelMetric(QStyle::PixelMetric, QStyleOption const*, QWidget const*) const */

void __thiscall
QProxyStyle::pixelMetric(QProxyStyle *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  FUN_418a8644(iVar2);
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 0x88);
                    /* WARNING: Could not recover jumptable at 0x418a89e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x70))(piVar1,param_2,param_3,param_4);
  return;
}
