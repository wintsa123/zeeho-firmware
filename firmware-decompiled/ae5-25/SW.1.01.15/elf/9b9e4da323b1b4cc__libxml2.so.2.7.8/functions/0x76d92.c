// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076d48、xmlSchemaWhiteSpaceReplace、xmlSchemaCollapseString，根据条件分支处理，返回处理结果。
// 名称：FUN_00076d92
// 地址：0x76d92
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00076d92(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00076d48();
  if (iVar1 == 2) {
    uVar2 = xmlSchemaWhiteSpaceReplace(param_2);
    return uVar2;
  }
  if (iVar1 == 3) {
    uVar2 = xmlSchemaCollapseString(param_2);
    return uVar2;
  }
  return 0;
}
