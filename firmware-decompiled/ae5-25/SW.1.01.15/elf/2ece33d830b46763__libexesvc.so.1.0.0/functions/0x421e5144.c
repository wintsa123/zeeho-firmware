// 功能：QByteArray::detach：若数据未共享且偏移/容量条件满足则直接返回；否则按当前 size+1 调用 reallocData 复制数据，参数中带 shared_null 标志及容量预留位。
// 名称：detach
// 地址：0x421e5144
// 组件：libexesvc.so.1.0.0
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
