// 功能：实现 xmlReaderNewFd：初始化、分配或创建对象并建立所需关联；调用 xmlParserInputBufferCreateFd、xmlTextReaderSetup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlReaderNewFd
// 地址：0x91d1e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlReaderNewFd(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_2 < 0) || (param_1 == 0)) ||
     (iVar1 = xmlParserInputBufferCreateFd(param_2,0), iVar1 == 0)) {
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 8) = 0;
  uVar2 = xmlTextReaderSetup(param_1,iVar1,param_3,param_4);
  return uVar2;
}
