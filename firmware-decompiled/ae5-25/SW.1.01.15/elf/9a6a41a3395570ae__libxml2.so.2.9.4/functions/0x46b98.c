// 功能：实现 xmlReadDoc：查询、读取或获取所需数据；调用 FUN_00037488、xmlCreateDocParserCtxt、FUN_000442a4，操作全局量 DAT_000f6ec8，根据条件分支处理，返回处理结果。
// 名称：xmlReadDoc
// 地址：0x46b98
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlReadDoc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0;
  }
  if (DAT_000f6ec8 == 0) {
    FUN_00037488();
    iVar1 = xmlCreateDocParserCtxt(param_1);
  }
  else {
    iVar1 = xmlCreateDocParserCtxt(param_1);
  }
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_000442a4(iVar1,param_2,param_3,param_4,0);
  return uVar2;
}
