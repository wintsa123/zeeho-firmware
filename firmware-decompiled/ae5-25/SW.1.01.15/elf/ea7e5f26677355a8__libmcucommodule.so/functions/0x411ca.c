// 功能：判断字节数组是否可原地使用，独占且数据偏移为 16 时直接返回，否则按长度加一和保留标志重新分配。
// 名称：detach
// 地址：0x411ca
// 组件：libmcucommodule.so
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
