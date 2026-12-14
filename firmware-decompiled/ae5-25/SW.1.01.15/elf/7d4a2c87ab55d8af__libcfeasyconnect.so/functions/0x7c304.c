// 功能：QByteArray 写时复制分离：共享引用计数>1或容量非0x10时按需重新分配数据并复制。
// 名称：detach
// 地址：0x7c304
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QByteArray::detach() */

void __thiscall QByteArray::detach(QByteArray *this)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = *(uint **)this;
  if ((*puVar2 < 2) && (puVar2[3] == 0x10)) {
    return;
  }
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
  return;
}
