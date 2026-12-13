// 功能：QAbstractItemView：设置 当前索引。
// 名称：setCurrentIndex
// 地址：0x419254ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setCurrentIndex(QModelIndex const&) */

void __thiscall QAbstractItemView::setCurrentIndex(QAbstractItemView *this,QModelIndex *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  iVar3 = *(int *)(this + 4);
  iVar1 = FUN_4186e0fe(iVar3 + 0x1a0);
  if ((iVar1 != 0) &&
     ((iVar1 = FUN_418cd85a(param_1), iVar1 == 0 ||
      (iVar1 = FUN_41923be6(*(undefined4 *)(iVar3 + 0x18c),param_1), iVar1 != 0)))) {
    iVar1 = (**(code **)(*(int *)this + 0x164))(this,param_1,0);
    piVar2 = (int *)FUN_4186e0fe(iVar3 + 0x1a0);
    (**(code **)(*piVar2 + 0x30))(piVar2,param_1,iVar1);
    *(undefined1 *)(iVar3 + 0x290) = 1;
    if (-1 < iVar1 << 0x1b) {
      pcVar4 = *(code **)(*(int *)this + 0xe4);
      currentIndex();
      (*pcVar4)(auStack_28,this,auStack_38);
      FUN_418a7786(&local_48,auStack_28);
      FUN_41929666(&local_40,iVar3);
      *(int *)(iVar3 + 0x1d4) = local_48 + local_40;
      *(int *)(iVar3 + 0x1d8) = local_44 + local_3c;
    }
  }
  return;
}
