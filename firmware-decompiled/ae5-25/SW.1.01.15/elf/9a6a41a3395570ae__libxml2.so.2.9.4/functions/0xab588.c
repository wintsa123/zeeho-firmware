// 功能：实现 xmlReaderForIO：处理相关业务逻辑；调用 xmlParserInputBufferCreateIO、xmlNewTextReader、xmlFreeParserInputBuffer、xmlTextReaderSetup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlReaderForIO
// 地址：0xab588
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlReaderForIO(int param_1,code *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = xmlParserInputBufferCreateIO();
  if (iVar1 == 0) {
    if (param_2 == (code *)0x0) {
      return 0;
    }
    (*param_2)(param_3);
    iVar2 = 0;
  }
  else {
    iVar2 = xmlNewTextReader(iVar1,param_4);
    if (iVar2 == 0) {
      xmlFreeParserInputBuffer(iVar1);
    }
    else {
      *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 1;
      xmlTextReaderSetup(iVar2,0,param_4,param_5,param_6);
    }
  }
  return iVar2;
}
