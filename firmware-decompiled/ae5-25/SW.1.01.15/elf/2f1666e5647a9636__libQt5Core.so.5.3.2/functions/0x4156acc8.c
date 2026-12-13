// 功能：QString：返回起始迭代器。
// 名称：begin
// 地址：0x4156acc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::begin() */

int __thiscall QString::begin(QString *this)

{
  uint *puVar1;

  puVar1 = *(uint **)this;
  if ((1 < *puVar1) || (puVar1[3] != 0x10)) {
    reallocData(this,puVar1[1] + 1,false);
  }
  return *(int *)(*(int *)this + 0xc) + *(int *)this;
}
