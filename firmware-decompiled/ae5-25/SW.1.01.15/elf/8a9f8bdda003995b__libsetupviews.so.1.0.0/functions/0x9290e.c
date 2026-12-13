// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x9290e
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<SpIconButton*>::append(SpIconButton* const&) */

void __thiscall QList<SpIconButton*>::append(QList<SpIconButton*> *this,SpIconButton **param_1)

{
  undefined4 *puVar1;
  SpIconButton *pSVar2;

  if (**(uint **)this < 2) {
    pSVar2 = *param_1;
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = pSVar2;
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    *puVar1 = *param_1;
  }
  return;
}
