// 功能：实现 qSmartSpacing：处理相关业务逻辑；调用 QWidget::style、QLayout::spacing，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：qSmartSpacing
// 地址：0x4187e3de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qSmartSpacing(QLayout const*, QStyle::PixelMetric) */

undefined4 qSmartSpacing(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  QLayout *this;

  this = *(QLayout **)(*(int *)(param_1 + 4) + 8);
  if (this == (QLayout *)0x0) {
    return 0xffffffff;
  }
  if ((int)((uint)*(byte *)(*(int *)(this + 4) + 0x10) << 0x1f) < 0) {
    piVar1 = (int *)QWidget::style((QWidget *)this);
                    /* WARNING: Could not recover jumptable at 0x4187e406. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,param_2,0,this);
    return uVar2;
  }
  uVar2 = QLayout::spacing(this);
  return uVar2;
}
