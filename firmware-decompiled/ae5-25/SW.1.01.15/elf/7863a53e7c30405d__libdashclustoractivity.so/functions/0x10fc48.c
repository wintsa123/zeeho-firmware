// 功能：QByteArray::detach：分离共享数据；共享计数小于 2 且第 4 字为 0x10 时直接返回，否则按共享计数是否为 0（置标志 2）及偏移 0xb 字节符号位（置标志 1）计算重分配标志，调用 QByteArray::reallocData 以 size+1 重新分配。
// 名称：detach
// 地址：0x10fc48
// 组件：libdashclustoractivity.so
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
