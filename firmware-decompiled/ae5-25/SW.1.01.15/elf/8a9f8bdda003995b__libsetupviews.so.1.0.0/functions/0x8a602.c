// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x8a602
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QRadioButton*>::append(QRadioButton* const&) */

void __thiscall QList<QRadioButton*>::append(QList<QRadioButton*> *this,QRadioButton **param_1)

{
  undefined4 *puVar1;
  QRadioButton *pQVar2;

  if (**(uint **)this < 2) {
    pQVar2 = *param_1;
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = pQVar2;
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    *puVar1 = *param_1;
  }
  return;
}
