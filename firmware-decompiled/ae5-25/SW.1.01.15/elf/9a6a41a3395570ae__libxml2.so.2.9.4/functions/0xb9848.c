// 功能：功能未能确认；可见对 xmlOutputBufferCreateIO、xmlNewTextWriter 的调用。
// 名称：xmlNewTextWriterPushParser
// 地址：0xb9848
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNewTextWriterPushParser(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_000b951c(1,"xmlNewTextWriterPushParser : invalid context!\n");
    iVar2 = 0;
  }
  else {
    iVar1 = xmlOutputBufferCreateIO(&LAB_000b966c_1,&LAB_000b9694_1,param_1,0);
    if (iVar1 == 0) {
      FUN_000b951c(1,"xmlNewTextWriterPushParser : error at xmlOutputBufferCreateIO!\n");
      iVar2 = 0;
    }
    else {
      iVar2 = xmlNewTextWriter();
      if (iVar2 == 0) {
        FUN_000b951c(1,"xmlNewTextWriterPushParser : error at xmlNewTextWriter!\n");
        xmlOutputBufferClose(iVar1);
      }
      else {
        *(int *)(iVar2 + 0x20) = param_1;
      }
    }
  }
  return iVar2;
}
