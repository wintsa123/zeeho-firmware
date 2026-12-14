// 功能：实现 columnNumber：处理相关业务逻辑；调用 QXmlStreamReader::columnNumber、CARRY4，返回处理结果。
// 名称：columnNumber
// 地址：0x415d200a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::columnNumber() const */

undefined8 __thiscall QXmlStreamReader::columnNumber(QXmlStreamReader *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)this;
  uVar3 = *(uint *)(iVar2 + 0x44);
  uVar1 = *(uint *)(iVar2 + 0xa0) - *(uint *)(iVar2 + 0x98);
  return CONCAT44(((*(int *)(iVar2 + 0xa4) - *(int *)(iVar2 + 0x9c)) -
                  (uint)(*(uint *)(iVar2 + 0xa0) < *(uint *)(iVar2 + 0x98))) +
                  ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar1,uVar3),uVar1 + uVar3);
}
