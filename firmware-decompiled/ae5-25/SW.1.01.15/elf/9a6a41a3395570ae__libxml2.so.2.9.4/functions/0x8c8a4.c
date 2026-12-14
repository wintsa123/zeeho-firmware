// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNodeGetContent、xmlStrdup、xmlDictLookup，根据条件分支处理，返回处理结果。
// 名称：FUN_0008c8a4
// 地址：0x8c8a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008c8a4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = xmlNodeGetContent(param_2);
  if (iVar1 == 0) {
    iVar1 = xmlStrdup("");
  }
  uVar2 = xmlDictLookup(*param_1,iVar1,0xffffffff);
  (*xmlFree)(iVar1);
  return uVar2;
}
