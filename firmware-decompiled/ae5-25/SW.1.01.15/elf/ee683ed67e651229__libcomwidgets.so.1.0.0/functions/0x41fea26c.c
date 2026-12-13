// 功能：QList：插入元素。
// 名称：insert
// 地址：0x41fea26c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QPixmap>::insert(int, QPixmap const&) */

void __thiscall QList<QPixmap>::insert(QList<QPixmap> *this,int param_1,QPixmap *param_2)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::insert((int)this);
    FUN_41fe9df4(uVar1,param_2);
  }
  else {
    uVar1 = detach_helper_grow(this,param_1,1);
    FUN_41fe9df4(uVar1,param_2);
  }
  return;
}
