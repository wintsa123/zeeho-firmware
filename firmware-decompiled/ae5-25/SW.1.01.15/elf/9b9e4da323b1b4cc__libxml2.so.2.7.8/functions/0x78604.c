// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00077c8c、xmlStrEqual、FUN_00076718、xmlSchemaGetBuiltInType、FUN_000782a6，使用字符串 "false"，并访问全局量 DAT_000b13ca，根据条件分支处理。
// 名称：FUN_00078604
// 地址：0x78604
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00078604(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_00077c8c(param_1 + 0x50);
  if (iVar1 != 0) {
    iVar2 = xmlStrEqual(iVar1,&DAT_000b13ca);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = xmlStrEqual(iVar1,"false");
    if (iVar2 == 0) {
      iVar2 = xmlStrEqual(iVar1,"1");
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = xmlStrEqual(iVar1,&DAT_000ba9eb);
      if (iVar2 == 0) {
        uVar3 = FUN_00076718(param_2,param_3);
        uVar4 = xmlSchemaGetBuiltInType(0xf);
        FUN_000782a6(param_1,0x6b2,uVar3,uVar4,0,iVar1,0,0);
        return 0;
      }
    }
  }
  return 0;
}
