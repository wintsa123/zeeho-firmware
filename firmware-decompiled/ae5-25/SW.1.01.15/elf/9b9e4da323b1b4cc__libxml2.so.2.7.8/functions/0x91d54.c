// 功能：实现 xmlReaderNewIO：初始化、分配或创建对象并建立所需关联；调用 xmlParserInputBufferCreateIO、xmlTextReaderSetup，根据条件分支处理。
// 名称：xmlReaderNewIO
// 地址：0x91d54
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlReaderNewIO(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
              undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_2 == 0) || (param_1 == 0)) ||
     (iVar1 = xmlParserInputBufferCreateIO(param_2,param_3,param_4,0), iVar1 == 0)) {
    return 0xffffffff;
  }
  uVar2 = xmlTextReaderSetup(param_1,iVar1,param_5,param_6);
  return uVar2;
}
