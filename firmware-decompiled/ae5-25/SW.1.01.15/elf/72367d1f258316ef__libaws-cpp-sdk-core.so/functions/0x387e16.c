// 功能：XMLAttribute 的 QueryUnsignedValue 实现：把 XML 属性文本解析为 unsigned 并返回解析状态。
// 名称：QueryUnsignedValue
// 地址：0x387e16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLAttribute::QueryUnsignedValue(unsigned int*) const */

undefined4 __thiscall
Aws::External::tinyxml2::XMLAttribute::QueryUnsignedValue(XMLAttribute *this,uint *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  pcVar1 = (char *)Value(this);
  iVar2 = XMLUtil::ToUnsigned(pcVar1,param_1);
  if (iVar2 == 0) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
