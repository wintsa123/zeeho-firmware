// 功能：实现 xmlReaderNewFile：初始化、分配或创建对象并建立所需关联；调用 xmlParserInputBufferCreateFilename、xmlTextReaderSetup，根据条件分支处理，返回处理结果。
// 名称：xmlReaderNewFile
// 地址：0xab640
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlReaderNewFile(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 == 0 || param_1 == 0) ||
     (iVar1 = xmlParserInputBufferCreateFilename(param_2,0), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = xmlTextReaderSetup(param_1,iVar1,param_2,param_3,param_4);
  }
  return uVar2;
}
