// 功能：实现 _q_vslide：处理相关业务逻辑；调用 QAbstractScrollAreaPrivate::_q_vslide、QWidget::style、FUN_418f183a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_q_vslide
// 地址：0x41905a18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollAreaPrivate::_q_vslide(int) */

void __thiscall QAbstractScrollAreaPrivate::_q_vslide(QAbstractScrollAreaPrivate *this,int param_1)

{
  int *piVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 unaff_r4;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(this + 0x17c);
  *(int *)(this + 0x17c) = param_1;
  (**(code **)(**(int **)(this + 4) + 0xd0))(*(int **)(this + 4),0,iVar2 - param_1);
  uVar3 = extraout_r1;
  uVar4 = extraout_r2;
  piVar1 = (int *)QWidget::style(*(QWidget **)(this + 0x130));
  iVar2 = (**(code **)(*piVar1 + 0x78))
                    (piVar1,0x61,0,*(undefined4 *)(this + 0x130),0,uVar3,uVar4,unaff_r4);
  if ((*(int *)(this + 0x13c) != 1) && ((*(int *)(this + 0x13c) == 0 || (iVar2 != 0)))) {
    FUN_418f183a(*(undefined4 *)(*(int *)(this + 0x130) + 4));
  }
  piVar1 = (int *)QWidget::style(*(QWidget **)(this + 0x134));
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x61,0,*(undefined4 *)(this + 0x134),0);
  if ((*(int *)(this + 0x138) == 1) || ((*(int *)(this + 0x138) != 0 && (iVar2 == 0)))) {
    return;
  }
  FUN_418f183a(*(undefined4 *)(*(int *)(this + 0x134) + 4));
  return;
}
