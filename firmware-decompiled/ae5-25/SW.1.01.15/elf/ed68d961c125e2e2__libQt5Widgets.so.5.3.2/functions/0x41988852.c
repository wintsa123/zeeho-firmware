// 功能：功能未能确认；通过 *param_1 + 0xc 处的函数指针间接调用。
// 名称：sizeHint
// 地址：0x41988852
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::sizeHint(Qt::SizeHint, QSizeF const&) const */

undefined8 QGraphicsAnchorLayout::sizeHint(int *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float local_30;
  float local_2c;
  float local_28;
  float local_24 [3];

  iVar1 = param_1[1];
  FUN_41986498(iVar1);
  iVar1 = iVar1 + param_2 * 4;
  fVar3 = *(float *)(iVar1 + 0x90);
  fVar2 = *(float *)(iVar1 + 0x9c);
  (**(code **)(*param_1 + 0xc))(param_1,&local_30,&local_2c,&local_28,local_24);
  return CONCAT44(local_2c + local_24[0] + fVar2,local_30 + local_28 + fVar3);
}
