// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000764dc、xmlStrcat、FUN_0007824c、FUN_00076c9a、FUN_00076268，使用字符串 ". "，并访问全局量 LAB_000783a8，根据条件分支处理。
// 名称：FUN_000782a6
// 地址：0x782a6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000782a6(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_30;
  int local_2c [2];

  local_30 = 0;
  FUN_000764dc(&local_30,param_1);
  if (param_7 != 0) {
    local_30 = xmlStrcat(local_30,param_7);
    local_30 = xmlStrcat(local_30,".\n");
    FUN_0007824c(param_1,param_3,param_2,local_30,param_8,0,0,0);
    goto LAB_000783a8;
  }
  if (param_4 == 0) {
    if (*(int *)(param_3 + 4) == 2) {
      pcVar2 = "The value \'%s\' is not valid.";
    }
    else {
      pcVar2 = "The character content is not valid.";
    }
    local_30 = xmlStrcat(local_30,pcVar2);
  }
  else {
    if (*(int *)(param_3 + 4) == 2) {
      pcVar2 = "\'%s\' is not a valid value of ";
    }
    else {
      pcVar2 = "The character content is not a valid value of ";
    }
    local_30 = xmlStrcat(local_30,pcVar2);
    iVar1 = FUN_00076c9a(param_4);
    if (iVar1 == 0) {
      pcVar2 = "the local ";
    }
    else {
      pcVar2 = "the ";
    }
    local_30 = xmlStrcat(local_30,pcVar2);
    iVar1 = *(int *)(param_4 + 0x30);
    if (iVar1 << 0x17 < 0) {
      pcVar2 = "atomic type";
LAB_00078316:
      local_30 = xmlStrcat(local_30,pcVar2);
    }
    else {
      if (iVar1 << 0x19 < 0) {
        pcVar2 = "list type";
        goto LAB_00078316;
      }
      if (iVar1 << 0x18 < 0) {
        pcVar2 = "union type";
        goto LAB_00078316;
      }
    }
    iVar1 = FUN_00076c9a(param_4);
    if (iVar1 != 0) {
      local_2c[0] = 0;
      iVar1 = xmlStrcat(local_30,&DAT_000b50b7);
      local_30 = iVar1;
      if (*(int *)(param_4 + 0x58) == 0) {
        uVar3 = FUN_00076268(local_2c,*(undefined4 *)(param_4 + 0x70),*(undefined4 *)(param_4 + 8));
      }
      else {
        iVar1 = xmlStrcat(iVar1,"xs:");
        uVar3 = *(undefined4 *)(param_4 + 8);
        local_30 = iVar1;
      }
      local_30 = xmlStrcat(iVar1,uVar3);
      local_30 = xmlStrcat(local_30,&DAT_000b471b);
      if (local_2c[0] != 0) {
        (*xmlFree)();
      }
    }
  }
  if (param_5 == 0) {
    pcVar2 = "\n";
  }
  else {
    local_30 = xmlStrcat(local_30," Expected is \'");
    local_30 = xmlStrcat(local_30,param_5);
    pcVar2 = "\'.\n";
  }
  local_30 = xmlStrcat(local_30,pcVar2);
  uVar3 = 0;
  if (*(int *)(param_3 + 4) == 2) {
    uVar3 = param_6;
  }
  FUN_00076a54(param_1,param_3,param_2,local_30,uVar3,0);
LAB_000783a8:
  if (local_30 != 0) {
    (*xmlFree)();
  }
  return;
}
