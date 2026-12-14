// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNodeGetContent、xmlStrEqual、xmlSchemaGetBuiltInType、FUN_0008d374，使用字符串 "false"，并访问全局量 DAT_000cfd98，根据条件分支处理。
// 名称：FUN_0008da00
// 地址：0x8da00
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008da00(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = xmlNodeGetContent(param_2);
  iVar2 = xmlStrEqual(iVar1,&DAT_000cfd98);
  if (iVar2 == 0) {
    iVar2 = xmlStrEqual(iVar1,"false");
    uVar4 = 0;
    if (iVar2 != 0) goto LAB_0008da22;
    iVar2 = xmlStrEqual(iVar1,"1");
    if (iVar2 == 0) {
      iVar2 = xmlStrEqual(iVar1,&DAT_000cfdc4);
      if (iVar2 == 0) {
        uVar3 = xmlSchemaGetBuiltInType(0xf);
        FUN_0008d374(param_1,0x6b2,0,param_2,uVar3,0,iVar1,0,0,0);
      }
      goto LAB_0008da22;
    }
  }
  uVar4 = 1;
LAB_0008da22:
  if (iVar1 != 0) {
    (*xmlFree)(iVar1);
  }
  return uVar4;
}
