// 功能：功能未能确认；可见对 xmlOutputBufferCreateIO、xmlNewTextWriter 的调用。
// 名称：xmlNewTextWriterPushParser
// 地址：0x9d440
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNewTextWriterPushParser(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_0009d138(1,"xmlNewTextWriterPushParser : invalid context!\n");
    iVar2 = 0;
  }
  else {
    iVar1 = xmlOutputBufferCreateIO(&LAB_0009d284_1,&LAB_0009d29c_1,param_1,0);
    if (iVar1 == 0) {
      FUN_0009d138(1,"xmlNewTextWriterPushParser : error at xmlOutputBufferCreateIO!\n");
      iVar2 = 0;
    }
    else {
      iVar2 = xmlNewTextWriter();
      if (iVar2 == 0) {
        FUN_0009d138(1,"xmlNewTextWriterPushParser : error at xmlNewTextWriter!\n");
        xmlOutputBufferClose(iVar1);
      }
      else {
        *(int *)(iVar2 + 0x20) = param_1;
      }
    }
  }
  return iVar2;
}
