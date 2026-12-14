// 功能：实现 htmlReadDoc：查询、读取或获取所需数据；调用 xmlInitParser、xmlStrlen、htmlCreateMemoryParserCtxt、FUN_00061144，根据条件分支处理，返回处理结果。
// 名称：htmlReadDoc
// 地址：0x611e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlReadDoc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  xmlInitParser();
  uVar1 = xmlStrlen(param_1);
  iVar2 = htmlCreateMemoryParserCtxt(param_1,uVar1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_00061144(iVar2,param_2,param_3,param_4,0);
  return uVar1;
}
