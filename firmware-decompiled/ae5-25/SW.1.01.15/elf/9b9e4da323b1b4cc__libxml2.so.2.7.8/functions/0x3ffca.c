// 功能：实现 xmlReadFd：查询、读取或获取所需数据；调用 xmlParserInputBufferCreateFd、xmlNewParserCtxt、xmlFreeParserInputBuffer、xmlNewIOInputStream、inputPush，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlReadFd
// 地址：0x3ffca
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlReadFd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if ((-1 < param_1) &&
     (iVar1 = xmlParserInputBufferCreateFd(param_1,0,param_3,param_4,param_1,param_2), iVar1 != 0))
  {
    *(undefined4 *)(iVar1 + 8) = 0;
    iVar2 = xmlNewParserCtxt();
    if (iVar2 == 0) {
      xmlFreeParserInputBuffer(iVar1);
      return 0;
    }
    iVar3 = xmlNewIOInputStream(iVar2,iVar1,0);
    if (iVar3 != 0) {
      inputPush(iVar2,iVar3);
      uVar4 = FUN_0003f9ce(iVar2,param_2,param_3,param_4,0);
      return uVar4;
    }
    xmlFreeParserInputBuffer(iVar1);
    xmlFreeParserCtxt(iVar2);
  }
  return 0;
}
