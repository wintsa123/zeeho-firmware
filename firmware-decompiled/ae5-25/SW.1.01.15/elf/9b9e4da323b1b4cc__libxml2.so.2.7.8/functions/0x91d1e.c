// 功能：功能未能确认；可见对 xmlParserInputBufferCreateFd、xmlTextReaderSetup 的调用。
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
