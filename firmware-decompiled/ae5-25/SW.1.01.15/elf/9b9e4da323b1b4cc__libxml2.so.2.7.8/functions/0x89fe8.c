// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00089cfc、memset、xmlSchemaNewFacet、FUN_00089cc8、xmlHashAddEntry2，使用字符串 "could not initialize basic types"，并访问全局量 LAB_0008a08c，根据条件分支处理。
// 名称：FUN_00089fe8
// 地址：0x89fe8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_00089fe8(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x78);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00089cfc(0,"could not initialize basic types");
    return (undefined4 *)0x0;
  }
  memset(puVar1 + 1,0,0x74);
  puVar1[2] = param_1;
  puVar1[0x1c] = "http://www.w3.org/2001/XMLSchema";
  puVar1[0x10] = param_3;
  *puVar1 = 1;
  puVar1[0xd] = 6;
  if (0x2c < param_2) goto LAB_0008a08c;
  if (param_2 < 0x15) {
    if ((param_2 == 1) || (param_2 - 3 < 0xd)) {
LAB_0008a040:
      puVar1[0xc] = 0x4000;
    }
  }
  else if ((1 << (param_2 - 0x15 & 0xff) & 0xc00181U) != 0) goto LAB_0008a040;
  if ((param_2 == 0x19) || ((param_2 & 0xfffffff7) == 0x13)) {
    puVar1[0xc] = puVar1[0xc] | 0x40;
    puVar2 = (undefined4 *)xmlSchemaNewFacet();
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0x3f3;
      iVar3 = FUN_00089cc8(0x21);
      puVar2[8] = iVar3;
      *(undefined4 *)(iVar3 + 8) = 1;
    }
    puVar1[0x11] = puVar2;
    uVar4 = puVar1[0xc] | 0x8000000;
  }
  else {
    uVar4 = puVar1[0xc] | 0x100;
  }
  puVar1[0xc] = uVar4;
LAB_0008a08c:
  xmlHashAddEntry2(DAT_000d7b14,puVar1[2],"http://www.w3.org/2001/XMLSchema",puVar1,param_4);
  puVar1[0x16] = param_2;
  return puVar1;
}
