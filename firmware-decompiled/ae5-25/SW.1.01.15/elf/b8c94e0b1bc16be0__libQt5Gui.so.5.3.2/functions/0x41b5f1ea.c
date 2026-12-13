// 功能：构造 QBrush 对象。
// 名称：QBrush
// 地址：0x41b5f1ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::QBrush(QGradient const&) */

QBrush * __thiscall QBrush::QBrush(QBrush *this,QGradient *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_34 [3];
  undefined4 local_28 [4];

  *(undefined4 *)this = 0;
  local_34[0] = 0xf;
  local_34[1] = 0x10;
  local_34[2] = 0x11;
  QColor::invalidate((QColor *)local_28);
  init(this,(QColor *)local_28,local_34[*(int *)param_1]);
  iVar5 = *(int *)this;
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar5 + 0x44) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar5 + 0x48) = *(undefined4 *)(param_1 + 4);
  if (iVar1 != *(int *)(iVar5 + 0x4c)) {
    FUN_41b5fb14((QColor *)local_28,param_1 + 8);
    uVar2 = *(undefined4 *)(iVar5 + 0x4c);
    *(undefined4 *)(iVar5 + 0x4c) = local_28[0];
    local_28[0] = uVar2;
    FUN_41b4ce1a((QColor *)local_28);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar5 + 0x50) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar5 + 0x54) = uVar2;
  *(undefined4 *)(iVar5 + 0x58) = uVar3;
  *(undefined4 *)(iVar5 + 0x5c) = uVar4;
  *(undefined4 *)(iVar5 + 0x60) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar5 + 100) = *(undefined4 *)(param_1 + 0x20);
  return this;
}
