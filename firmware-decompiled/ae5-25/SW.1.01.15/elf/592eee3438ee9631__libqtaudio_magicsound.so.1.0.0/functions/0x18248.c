// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x18248
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<int>::append(int const&) */

void __thiscall QList<int>::append(QList<int> *this,int *param_1)

{
  int *piVar1;
  int iVar2;

  if (**(uint **)this < 2) {
    iVar2 = *param_1;
    piVar1 = (int *)QListData::append();
    *piVar1 = iVar2;
  }
  else {
    piVar1 = (int *)detach_helper_grow(this,0x7fffffff,1);
    *piVar1 = *param_1;
  }
  return;
}
