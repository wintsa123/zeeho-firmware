// 功能：实现 xmlXPathCastStringToBoolean：处理相关业务逻辑；调用 xmlStrlen，根据条件分支处理，返回处理结果。
// 名称：xmlXPathCastStringToBoolean
// 地址：0x6dd64
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathCastStringToBoolean(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((param_1 != 0) && (iVar1 = xmlStrlen(), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
