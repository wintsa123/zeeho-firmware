// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、FUN_0008a730、xmlStrcat、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Element \'"，并访问全局量 DAT_000d3064，根据条件分支处理。
// 名称：FUN_0008acc8
// 地址：0x8acc8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008acc8(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int local_24;

  *param_1 = 0;
  local_24 = 0;
  if (param_3 == 0) {
    if (*param_2 == 2) {
      if (*(int *)param_2[0x1b] == 2) {
        iVar4 = *(int *)(param_2[0x19] + param_2[0x18] * 4);
        uVar1 = xmlStrdup("Element \'");
        *param_1 = uVar1;
        uVar3 = FUN_0008a730(&local_24,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0xc));
        uVar1 = xmlStrcat(uVar1,uVar3);
        *param_1 = uVar1;
        if (local_24 != 0) {
          (*xmlFree)(local_24);
          uVar1 = *param_1;
          local_24 = 0;
        }
        uVar1 = xmlStrcat(uVar1,&DAT_000d3064);
        *param_1 = uVar1;
        uVar1 = xmlStrcat(uVar1,"attribute \'");
        *param_1 = uVar1;
      }
      else {
        uVar1 = xmlStrdup("Element \'");
        *param_1 = uVar1;
      }
      uVar3 = FUN_0008a730(&local_24,*(undefined4 *)(param_2[0x1b] + 0x10),
                           *(undefined4 *)(param_2[0x1b] + 0xc));
      uVar1 = xmlStrcat(uVar1,uVar3);
      *param_1 = uVar1;
      if (local_24 != 0) {
        (*xmlFree)(local_24);
        uVar1 = *param_1;
        local_24 = 0;
      }
      uVar1 = xmlStrcat(uVar1,&DAT_000d3074);
      *param_1 = uVar1;
    }
    else {
      if (*param_2 != 1) {
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar5 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar5)(*puVar2,"Unimplemented block at %s:%d\n","xmlschemas.c",0x8c9);
        return 0;
      }
      uVar1 = xmlStrdup("");
      *param_1 = uVar1;
    }
  }
  else {
    if (1 < *(int *)(param_3 + 4) - 1U) {
      uVar1 = xmlStrdup("");
      *param_1 = uVar1;
      return uVar1;
    }
    if (*(int *)(param_3 + 4) == 2) {
      iVar6 = *(int *)(param_3 + 0x14);
      uVar3 = xmlStrdup("Element \'");
      iVar4 = *(int *)(iVar6 + 0x24);
      *param_1 = uVar3;
      uVar1 = 0;
      if (iVar4 != 0) {
        uVar1 = *(undefined4 *)(iVar4 + 8);
      }
      uVar1 = FUN_0008a730(&local_24,uVar1,*(undefined4 *)(iVar6 + 8));
      uVar1 = xmlStrcat(uVar3,uVar1);
      *param_1 = uVar1;
      if (local_24 != 0) {
        (*xmlFree)();
        local_24 = 0;
      }
      uVar1 = xmlStrcat(*param_1,&DAT_000d3064);
      *param_1 = uVar1;
      uVar1 = xmlStrcat(uVar1,"attribute \'");
      *param_1 = uVar1;
    }
    else {
      uVar1 = xmlStrdup("Element \'");
      *param_1 = uVar1;
    }
    uVar3 = 0;
    if (*(int *)(param_3 + 0x24) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(param_3 + 0x24) + 8);
    }
    uVar3 = FUN_0008a730(&local_24,uVar3,*(undefined4 *)(param_3 + 8));
    uVar1 = xmlStrcat(uVar1,uVar3);
    *param_1 = uVar1;
    if (local_24 != 0) {
      (*xmlFree)();
      local_24 = 0;
    }
    uVar1 = xmlStrcat(*param_1,&DAT_000d3074);
    *param_1 = uVar1;
  }
  xmlEscapeFormatString(param_1);
  return *param_1;
}
