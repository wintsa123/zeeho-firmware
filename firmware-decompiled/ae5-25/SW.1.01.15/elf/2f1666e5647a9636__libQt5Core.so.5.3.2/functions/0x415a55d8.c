// 功能：实现 index：处理相关业务逻辑；调用 QMetaMethodBuilder::index，根据条件分支处理，返回处理结果。
// 名称：index
// 地址：0x415a55d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::index() const */

uint __thiscall QMetaMethodBuilder::index(QMetaMethodBuilder *this)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(this + 4);
  uVar1 = ~uVar2;
  if ((int)~uVar2 < (int)uVar2) {
    uVar1 = uVar2;
  }
  return uVar1;
}
