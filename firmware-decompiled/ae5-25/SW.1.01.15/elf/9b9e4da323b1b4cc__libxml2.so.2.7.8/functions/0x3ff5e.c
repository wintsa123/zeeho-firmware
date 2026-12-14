// 功能：实现 xmlReadDoc：查询、读取或获取所需数据；调用 xmlCreateDocParserCtxt、FUN_0003f9ce，根据条件分支处理，返回处理结果。
// 名称：xmlReadDoc
// 地址：0x3ff5e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlReadDoc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (uVar1 = param_2, iVar2 = xmlCreateDocParserCtxt(), iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0003f9ce(iVar2,param_2,param_3,param_4,0,uVar1);
  }
  return uVar1;
}
