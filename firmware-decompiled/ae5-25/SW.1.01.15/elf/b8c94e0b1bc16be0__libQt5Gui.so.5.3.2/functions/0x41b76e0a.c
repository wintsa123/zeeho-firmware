// 功能：QPageLayout：绘制 RectPixels。
// 名称：paintRectPixels
// 地址：0x41b76e0a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::paintRectPixels(int) const */

int QPageLayout::paintRectPixels(int param_1)

{
  int iVar1;
  int *in_r1;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  iVar1 = isValid();
  if (iVar1 == 0) {
    local_24 = -1;
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  else {
    if (*(int *)(*in_r1 + 0xc) == 1) {
      FUN_41b76a86(param_1);
      return param_1;
    }
    FUN_41b76a86(&local_30);
    FUN_41b76882(&local_20,*in_r1);
    *(int *)param_1 = local_20 + local_30;
    *(int *)(param_1 + 4) = local_1c + local_2c;
    local_24 = local_24 - local_14;
    *(int *)(param_1 + 8) = local_28 - local_18;
  }
  *(int *)(param_1 + 0xc) = local_24;
  return param_1;
}
