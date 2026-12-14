// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ca64、xmlStrEqual、FUN_0008aaa4、xmlSchemaGetBuiltInType、FUN_0008d374，使用字符串 "false"，并访问全局量 DAT_000cfd98，根据条件分支处理。
// 名称：FUN_0008da9c
// 地址：0x8da9c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008da9c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_0008ca64(param_1 + 0x50);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = xmlStrEqual(iVar1,&DAT_000cfd98);
  if (iVar2 == 0) {
    iVar2 = xmlStrEqual(iVar1,"false");
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = xmlStrEqual(iVar1,"1");
    if (iVar2 == 0) {
      iVar2 = xmlStrEqual(iVar1,&DAT_000cfdc4);
      if (iVar2 == 0) {
        uVar3 = FUN_0008aaa4(param_2,param_3);
        uVar4 = xmlSchemaGetBuiltInType(0xf);
        FUN_0008d374(param_1,0x6b2,0,uVar3,uVar4,0,iVar1,0,0,0);
        return 0;
      }
      return 0;
    }
  }
  return 1;
}
