// 功能：实现 xmlTextWriterWriteVFormatString：转换、编码或序列化数据；调用 FUN_000b95a4、xmlTextWriterWriteString，根据条件分支处理，返回处理结果。
// 名称：xmlTextWriterWriteVFormatString
// 地址：0xba794
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextWriterWriteVFormatString(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 == 0 || param_1 == 0) || (iVar1 = FUN_000b95a4(param_2,param_3), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = xmlTextWriterWriteString(param_1,iVar1);
    (*xmlFree)(iVar1);
  }
  return uVar2;
}
