// 功能：BaseTheme：保存 ItemPos。
// 名称：saveItemPos
// 地址：0xed970
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::saveItemPos(QSharedPointer<QGraphicsTextItem>, ItemValue&) */

void __thiscall BaseTheme::saveItemPos(undefined4 param_1,undefined4 *param_2,int param_3)

{
  float extraout_s2;

  (**(code **)(*(int *)*param_2 + 0x30))();
  *(double *)(param_3 + 8) = (double)extraout_s2;
  return;
}
