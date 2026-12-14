// 功能：实现 htmlReadFile：查询、读取或获取所需数据；调用 xmlInitParser、htmlCreateFileParserCtxt、FUN_00061144，根据条件分支处理，返回处理结果。
// 名称：htmlReadFile
// 地址：0x61220
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlReadFile(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  xmlInitParser();
  iVar1 = htmlCreateFileParserCtxt(param_1,param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00061144(iVar1,0,0,param_3,0);
  }
  return uVar2;
}
