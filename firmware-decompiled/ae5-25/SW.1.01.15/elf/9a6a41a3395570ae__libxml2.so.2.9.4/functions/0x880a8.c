// 功能：实现 xmlRegexpCompile：处理相关业务逻辑；调用 FUN_00083d30、FUN_000831d8、FUN_00083234、FUN_00086ab0、FUN_000833c8，使用字符串 "xmlFAParseRegExp: extra characters"，并访问全局量 LAB_00088108，根据条件分支处理。
// 名称：xmlRegexpCompile
// 地址：0x880a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlRegexpCompile(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar1 = FUN_00083d30();
  uVar2 = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    uVar2 = FUN_000831d8();
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    FUN_00083234(iVar1);
    FUN_00086ab0(iVar1,1);
    if (**(char **)(iVar1 + 4) != '\0') {
      *(undefined4 *)(iVar1 + 8) = 0x5aa;
      FUN_000833c8(iVar1,"xmlFAParseRegExp: extra characters");
    }
    if (*(int *)(iVar1 + 8) != 0) {
LAB_00088108:
      FUN_000843f0(iVar1);
      return 0;
    }
    puVar4 = *(undefined4 **)(iVar1 + 0x18);
    iVar3 = *(int *)(iVar1 + 0x34);
    *(undefined4 **)(iVar1 + 0x14) = puVar4;
    **(undefined4 **)(iVar1 + 0x10) = 1;
    *puVar4 = 2;
    if (iVar3 != 0) {
      FUN_00084684(iVar1);
      if (*(int *)(iVar1 + 8) != 0) goto LAB_00088108;
    }
    uVar2 = FUN_00087ba4(iVar1);
    FUN_000843f0(iVar1);
  }
  return uVar2;
}
