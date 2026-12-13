// 功能：调用基础主题刷新车速，再按图形项的尺寸调整横向位置。
// 名称：updateViewSpeed
// 地址：0xcb4bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateViewSpeed(int) */

void DashTheme01::updateViewSpeed(int param_1)

{
  uint in_fpscr;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar1;

  BaseTheme::updateViewSpeed(param_1);
  if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x30))();
    if ((double)extraout_s2 != DAT_02135ea0) {
      fVar1 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x2fc),
                                         (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      (**(code **)(**(int **)(param_1 + 0xb4) + 0x30))(*(int **)(param_1 + 0xb4));
      QGraphicsItem::setX(fVar1 - extraout_s2_00 * 0.5);
      (**(code **)(**(int **)(param_1 + 0xb4) + 0x30))();
      DAT_02135ea0 = (double)extraout_s2_01;
    }
  }
  return;
}
