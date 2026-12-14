// 功能：实现 lineNumber：处理相关业务逻辑；调用 QXmlStreamReader::lineNumber，返回处理结果。
// 名称：lineNumber
// 地址：0x415d1ffc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::lineNumber() const */

undefined8 __thiscall QXmlStreamReader::lineNumber(QXmlStreamReader *this)

{
  uint uVar1;

  uVar1 = *(uint *)(*(int *)this + 0x90);
  return CONCAT44(*(int *)(*(int *)this + 0x94) + (uint)(0xfffffffe < uVar1),uVar1 + 1);
}
