// 功能：功能未能确认；可见对 Value、XMLUtil::ToDouble 的调用。
// 名称：QueryDoubleValue
// 地址：0x387ece
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLAttribute::QueryDoubleValue(double*) const */

undefined4 __thiscall
Aws::External::tinyxml2::XMLAttribute::QueryDoubleValue(XMLAttribute *this,double *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  pcVar1 = (char *)Value(this);
  iVar2 = XMLUtil::ToDouble(pcVar1,param_1);
  if (iVar2 == 0) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
