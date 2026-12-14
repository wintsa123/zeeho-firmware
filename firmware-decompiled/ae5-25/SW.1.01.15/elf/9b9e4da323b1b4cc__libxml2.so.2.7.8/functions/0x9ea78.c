// 功能：实现 xmlTextWriterWriteVFormatCDATA：转换、编码或序列化数据；调用 FUN_0009d1c0、xmlTextWriterWriteCDATA，根据条件分支处理，返回处理结果。
// 名称：xmlTextWriterWriteVFormatCDATA
// 地址：0x9ea78
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextWriterWriteVFormatCDATA(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_0009d1c0(param_2,param_3), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = xmlTextWriterWriteCDATA(param_1,iVar1);
    (*xmlFree)(iVar1);
  }
  return uVar2;
}
