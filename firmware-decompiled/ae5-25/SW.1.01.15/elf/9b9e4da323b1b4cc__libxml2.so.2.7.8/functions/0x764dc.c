// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlGenericError、__xmlGenericErrorContext、xmlStrdup、FUN_00076268、xmlStrcat，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 DAT_000befd6，根据条件分支处理。
// 名称：FUN_000764dc
// 地址：0x764dc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000764dc(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int local_24;

  local_24 = 0;
  *param_1 = 0;
  if (param_3 == 0) {
    if (*param_2 != 2) {
      if (*param_2 != 1) {
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar5 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar5)(*puVar3,"Unimplemented block at %s:%d\n","xmlschemas.c",0x8b1);
        return 0;
      }
      uVar1 = xmlStrdup(&DAT_000befd6);
      goto LAB_0007659e;
    }
    if (*(int *)param_2[0x1a] == 2) {
      iVar4 = *(int *)(param_2[0x18] + param_2[0x17] * 4);
      uVar1 = xmlStrdup("Element \'");
      *param_1 = uVar1;
      uVar2 = FUN_00076268(&local_24,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0xc));
      uVar1 = xmlStrcat(uVar1,uVar2);
      *param_1 = uVar1;
      if (local_24 != 0) {
        (*xmlFree)();
        local_24 = 0;
      }
      uVar1 = xmlStrcat(*param_1,&DAT_000b421e);
      *param_1 = uVar1;
      uVar1 = xmlStrcat(uVar1,"attribute \'");
    }
    else {
      uVar1 = xmlStrdup("Element \'");
    }
    iVar4 = param_2[0x1a];
    *param_1 = uVar1;
    uVar2 = *param_1;
    uVar1 = FUN_00076268(&local_24,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0xc));
    uVar1 = xmlStrcat(uVar2,uVar1);
    *param_1 = uVar1;
    if (local_24 != 0) {
      (*xmlFree)();
      local_24 = 0;
    }
  }
  else {
    if (1 < *(int *)(param_3 + 4) - 1U) {
      uVar1 = xmlStrdup(&DAT_000befd6);
      *param_1 = uVar1;
      return uVar1;
    }
    if (*(int *)(param_3 + 4) == 2) {
      iVar6 = *(int *)(param_3 + 0x14);
      uVar2 = xmlStrdup("Element \'");
      iVar4 = *(int *)(iVar6 + 0x24);
      *param_1 = uVar2;
      uVar1 = 0;
      if (iVar4 != 0) {
        uVar1 = *(undefined4 *)(iVar4 + 8);
      }
      uVar1 = FUN_00076268(&local_24,uVar1,*(undefined4 *)(iVar6 + 8));
      uVar1 = xmlStrcat(uVar2,uVar1);
      *param_1 = uVar1;
      if (local_24 != 0) {
        (*xmlFree)();
        local_24 = 0;
      }
      uVar1 = xmlStrcat(*param_1,&DAT_000b421e);
      *param_1 = uVar1;
      uVar1 = xmlStrcat(uVar1,"attribute \'");
    }
    else {
      uVar1 = xmlStrdup("Element \'");
    }
    iVar4 = *(int *)(param_3 + 0x24);
    *param_1 = uVar1;
    uVar2 = *param_1;
    uVar1 = 0;
    if (iVar4 != 0) {
      uVar1 = *(undefined4 *)(iVar4 + 8);
    }
    uVar1 = FUN_00076268(&local_24,uVar1,*(undefined4 *)(param_3 + 8));
    uVar1 = xmlStrcat(uVar2,uVar1);
    *param_1 = uVar1;
    if (local_24 != 0) {
      (*xmlFree)();
      local_24 = 0;
    }
  }
  uVar1 = xmlStrcat(*param_1,"\': ");
LAB_0007659e:
  *param_1 = uVar1;
  return *param_1;
}
