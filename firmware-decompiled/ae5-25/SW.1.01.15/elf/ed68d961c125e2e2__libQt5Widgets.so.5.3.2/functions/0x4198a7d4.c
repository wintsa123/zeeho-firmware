// 功能：QScroller：设置 SnapPositionsX。
// 名称：setSnapPositionsX
// 地址：0x4198a7d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::setSnapPositionsX(float, float) */

void __thiscall QScroller::setSnapPositionsX(QScroller *this,float param_1,float param_2)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = *(int *)(this + 8);
  *(float *)(iVar1 + 0x8c) = param_1;
  local_c = *(undefined4 *)(iVar1 + 0x88);
  *(float *)(iVar1 + 0x90) = param_2;
  *(undefined4 **)(iVar1 + 0x88) = &QListData::shared_null;
  FUN_4198bcdc(&local_c);
  FUN_4198a6f6(iVar1,0);
  return;
}
