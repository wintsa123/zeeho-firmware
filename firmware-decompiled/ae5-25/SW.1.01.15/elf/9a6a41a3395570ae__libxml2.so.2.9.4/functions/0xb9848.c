// 功能：实现 xmlNewTextWriterPushParser：设置、写入或发送数据；调用 FUN_000b951c、xmlOutputBufferCreateIO、xmlNewTextWriter、xmlOutputBufferClose，使用字符串 "xmlNewTextWriterPushParser : invalid context!…"，并访问全局量 LAB_000b966c_1，根据条件分支处理。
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
