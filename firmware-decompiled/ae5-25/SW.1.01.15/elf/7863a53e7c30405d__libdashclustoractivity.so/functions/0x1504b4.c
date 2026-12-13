// 功能：QByteArray：获取底层数据的指针。
// 名称：data
// 地址：0x1504b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QByteArray::data() */

int __thiscall QByteArray::data(QByteArray *this)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = *(uint **)this;
  if ((1 < *puVar2) || (puVar2[3] != 0x10)) {
    if (*puVar2 == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      uVar1 = uVar1 | 1;
    }
    QByteArray::reallocData(this,puVar2[1] + 1,uVar1);
  }
  return *(int *)(*(int *)this + 0xc) + *(int *)this;
}
