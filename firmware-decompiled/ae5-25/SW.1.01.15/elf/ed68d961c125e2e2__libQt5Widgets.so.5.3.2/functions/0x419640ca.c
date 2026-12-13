// 功能：QGraphicsLinearLayout：设置 ItemSpacing。
// 名称：setItemSpacing
// 地址：0x419640ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::setItemSpacing(int, float) */

void QGraphicsLinearLayout::setItemSpacing(int param_1,float param_2)

{
  undefined4 in_r1;

  QGridLayoutEngine::setRowSpacing
            (*(int *)(param_1 + 4) + 0x90,in_r1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x88));
                    /* WARNING: Could not recover jumptable at 0x419640e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x18))(param_1);
  return;
}
