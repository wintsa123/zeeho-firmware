// 功能：实现 xmlCtxtReadFd：查询、读取或获取所需数据；调用 xmlCtxtReset、xmlParserInputBufferCreateFd、xmlNewIOInputStream、inputPush、FUN_0003f9ce，根据条件分支处理，读写参数对象字段。
// 名称：xmlCtxtReadFd
// 地址：0x40172
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlCtxtReadFd(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if ((-1 < param_2) && (param_1 != 0)) {
    xmlCtxtReset();
    iVar1 = xmlParserInputBufferCreateFd(param_2,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
      iVar2 = xmlNewIOInputStream(param_1,iVar1);
      if (iVar2 != 0) {
        inputPush(param_1,iVar2);
        uVar3 = FUN_0003f9ce(param_1,param_3,param_4,param_5);
        return uVar3;
      }
      xmlFreeParserInputBuffer(iVar1);
    }
  }
  return 0;
}
