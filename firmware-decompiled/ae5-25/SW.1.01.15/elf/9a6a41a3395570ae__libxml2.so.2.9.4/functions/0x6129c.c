// 功能：实现 htmlReadFd：查询、读取或获取所需数据；调用 xmlInitParser、xmlParserInputBufferCreateFd、xmlNewParserCtxt、xmlFreeParserInputBuffer、xmlNewIOInputStream，根据条件分支处理，返回处理结果。
// 名称：htmlReadFd
// 地址：0x6129c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlReadFd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (-1 < param_1) {
    xmlInitParser();
    xmlInitParser();
    iVar1 = xmlParserInputBufferCreateFd(param_1,0);
    if (iVar1 != 0) {
      iVar2 = xmlNewParserCtxt();
      if (iVar2 == 0) {
        xmlFreeParserInputBuffer(iVar1);
        uVar4 = 0;
      }
      else {
        iVar3 = xmlNewIOInputStream(iVar2,iVar1,0);
        if (iVar3 == 0) {
          xmlFreeParserInputBuffer(iVar1,0);
          xmlFreeParserCtxt(iVar2);
          uVar4 = 0;
        }
        else {
          inputPush(iVar2);
          uVar4 = FUN_00061144(iVar2,param_2,param_3,param_4,0);
        }
      }
      return uVar4;
    }
  }
  return 0;
}
