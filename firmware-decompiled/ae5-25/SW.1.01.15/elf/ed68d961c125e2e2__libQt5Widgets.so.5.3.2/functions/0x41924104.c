// 功能：QAbstractItemView：设置 VerticalScrollMode。
// 名称：setVerticalScrollMode
// 地址：0x41924104
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setVerticalScrollMode(QAbstractItemView::ScrollMode) */

void __thiscall QAbstractItemView::setVerticalScrollMode(QAbstractItemView *this,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x274) != param_2) {
    local_30 = 0;
    uStack_2c = 0;
    (**(code **)(*(int *)this + 0xec))(auStack_28,this,&local_30);
    iVar1 = *(int *)this;
    *(int *)(iVar2 + 0x274) = param_2;
    (**(code **)(iVar1 + 0x124))(this);
    (**(code **)(*(int *)this + 0xe8))(this,auStack_28,1);
  }
  return;
}
