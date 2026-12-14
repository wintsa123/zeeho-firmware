// 功能：实现 characterOffset：处理相关业务逻辑；调用 QXmlStreamReader::characterOffset、CARRY4，返回处理结果。
// 名称：characterOffset
// 地址：0x415d2026
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::characterOffset() const */

undefined8 __thiscall QXmlStreamReader::characterOffset(QXmlStreamReader *this)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  uVar1 = *(uint *)(iVar2 + 0x44);
  return CONCAT44(*(int *)(iVar2 + 0xa4) +
                  ((int)uVar1 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar2 + 0xa0),uVar1),
                  *(uint *)(iVar2 + 0xa0) + uVar1);
}
