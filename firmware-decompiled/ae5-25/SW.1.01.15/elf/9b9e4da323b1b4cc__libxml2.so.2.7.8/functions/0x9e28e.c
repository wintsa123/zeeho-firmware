// 功能：功能未能确认；可见对 xmlTextWriterWriteString 的调用。
// 名称：xmlTextWriterWriteVFormatString
// 地址：0x9e28e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextWriterWriteVFormatString(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (param_2 == 0)) || (iVar1 = FUN_0009d1c0(param_2,param_3), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = xmlTextWriterWriteString(param_1,iVar1);
    (*xmlFree)(iVar1);
  }
  return uVar2;
}
