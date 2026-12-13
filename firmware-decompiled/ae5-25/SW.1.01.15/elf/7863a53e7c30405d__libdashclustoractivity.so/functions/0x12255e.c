// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x12255e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<bool>::append(bool const&) */

void __thiscall QList<bool>::append(QList<bool> *this,bool *param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  uint *puVar3;

  if (**(uint **)this < 2) {
    bVar1 = *param_1;
    puVar3 = (uint *)QListData::append();
    *puVar3 = (uint)bVar1;
  }
  else {
    puVar2 = (undefined1 *)detach_helper_grow(this,0x7fffffff,1);
    *puVar2 = *param_1;
  }
  return;
}
