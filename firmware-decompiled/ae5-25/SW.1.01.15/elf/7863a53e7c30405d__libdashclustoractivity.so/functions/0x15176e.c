// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x15176e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<_BTAddr>::append(_BTAddr const&) */

void __thiscall QList<_BTAddr>::append(QList<_BTAddr> *this,_BTAddr *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (**(uint **)this < 2) {
    puVar1 = (undefined4 *)QListData::append();
    puVar2 = operator_new(6);
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    puVar2 = operator_new(6);
  }
  *puVar2 = *(undefined4 *)param_1;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 4);
  *puVar1 = puVar2;
  return;
}
