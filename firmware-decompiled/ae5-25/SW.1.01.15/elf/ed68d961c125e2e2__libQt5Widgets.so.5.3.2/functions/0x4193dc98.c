// 功能：QTreeViewPrivate：绘制 AlternatingRowColors。
// 名称：paintAlternatingRowColors
// 地址：0x4193dc98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::paintAlternatingRowColors(QPainter*, QStyleOptionViewItem*, int, int) const */

void __thiscall
QTreeViewPrivate::paintAlternatingRowColors
          (QTreeViewPrivate *this,QPainter *param_1,QStyleOptionViewItem *param_2,int param_3,
          int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  QWidget *this_00;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (this[0x24a] != (QTreeViewPrivate)0x0) {
    this_00 = *(QWidget **)(this + 4);
    piVar1 = (int *)QWidget::style(this_00);
    iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x55,param_2,this_00,0);
    if (iVar2 != 0) {
      iVar2 = *(int *)(this + 0x2ec);
      if (*(int *)(this + 0x2ec) < 1) {
        piVar1 = (int *)FUN_4186e0fe(this + 400);
        local_30 = 0;
        uStack_2c = 0;
        local_38 = 0xffffffff;
        uStack_34 = 0xffffffff;
        (**(code **)(*piVar1 + 0x34))(auStack_40,piVar1,param_2,&local_38);
        iVar2 = local_3c;
        if (local_3c < 1) {
          return;
        }
      }
      while (param_3 <= param_4) {
        iVar5 = *(int *)(*(int *)(*(int *)(this + 0x150) + 0x14) + 0x18);
        iVar3 = *(int *)(*(int *)(*(int *)(this + 0x150) + 0x14) + 0x10);
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(int *)(param_2 + 0x14) = param_3;
        param_3 = param_3 + iVar2;
        iVar4 = *(int *)(this + 0x300);
        *(int *)(param_2 + 0x18) = iVar5 - iVar3;
        *(int *)(param_2 + 0x1c) = param_3 + -1;
        if (iVar4 << 0x1f < 0) {
          uVar6 = *(uint *)(param_2 + 0x54) | 2;
        }
        else {
          uVar6 = *(uint *)(param_2 + 0x54) & 0xfffffffd;
        }
        *(uint *)(param_2 + 0x54) = uVar6;
        *(int *)(this + 0x300) = iVar4 + 1;
        piVar1 = (int *)QWidget::style(this_00);
        (**(code **)(*piVar1 + 0x58))(piVar1,0x2d,param_2,param_1,this_00);
      }
    }
  }
  return;
}
