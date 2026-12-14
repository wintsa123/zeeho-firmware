// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlStrcat、FUN_00076d48、FUN_00076abc、FUN_00079a40，使用字符串 "xmlSchemaFormatIDCKeySequence"，并访问全局量 DAT_000c0c32，根据条件分支处理。
// 名称：FUN_0007b608
// 地址：0x7b608
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0007b608(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined *local_2c [2];

  local_2c[0] = (undefined *)0x0;
  uVar1 = xmlStrdup(&DAT_000c0c32);
  *param_2 = uVar1;
  for (iVar5 = 0; iVar5 < param_4; iVar5 = iVar5 + 1) {
    uVar1 = xmlStrcat(*param_2,&DAT_000b50b8);
    puVar4 = *(undefined4 **)(param_3 + iVar5 * 4);
    *param_2 = uVar1;
    uVar1 = FUN_00076d48(*puVar4);
    iVar2 = FUN_00076abc(puVar4[1],uVar1,local_2c);
    if (iVar2 == 0) {
      puVar3 = local_2c[0];
    }
    else {
      FUN_00079a40(param_1,"xmlSchemaFormatIDCKeySequence","failed to compute a canonical value");
      puVar3 = &DAT_000aa091;
    }
    uVar1 = xmlStrcat(*param_2,puVar3);
    *param_2 = uVar1;
    if (iVar5 < param_4 + -1) {
      puVar3 = &DAT_000b421e;
    }
    else {
      puVar3 = &DAT_000b50b8;
    }
    uVar1 = xmlStrcat(*param_2,puVar3);
    *param_2 = uVar1;
    if (local_2c[0] != (undefined *)0x0) {
      (*xmlFree)();
      local_2c[0] = (undefined *)0x0;
    }
  }
  uVar1 = xmlStrcat(*param_2,&DAT_000b56c9);
  *param_2 = uVar1;
  return;
}
