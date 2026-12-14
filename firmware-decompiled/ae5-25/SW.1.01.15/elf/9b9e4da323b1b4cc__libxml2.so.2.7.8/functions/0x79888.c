// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000764dc、xmlStrcat、FUN_00076c9a、FUN_00076268、FUN_000795e8，使用字符串 "\'%s\' is not a valid value of"，并访问全局量 LAB_000798dc，根据条件分支处理。
// 名称：FUN_00079888
// 地址：0x79888
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00079888(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_28;
  int local_24;

  local_28 = 0;
  local_24 = param_4;
  FUN_000764dc(&local_28,param_1,param_3,0,param_1,param_2);
  iVar1 = xmlStrcat(local_28,"\'%s\' is not a valid value of ");
  local_28 = iVar1;
  iVar2 = FUN_00076c9a(param_5);
  if (iVar2 == 0) {
    pcVar3 = "the local ";
  }
  else {
    pcVar3 = "the ";
  }
  local_28 = xmlStrcat(iVar1,pcVar3);
  iVar1 = *(int *)(param_5 + 0x30);
  if (iVar1 << 0x17 < 0) {
    pcVar3 = "atomic type";
  }
  else if (iVar1 << 0x19 < 0) {
    pcVar3 = "list type";
  }
  else {
    if (-1 < iVar1 << 0x18) goto LAB_000798dc;
    pcVar3 = "union type";
  }
  local_28 = xmlStrcat(local_28,pcVar3);
LAB_000798dc:
  iVar1 = FUN_00076c9a(param_5);
  if (iVar1 != 0) {
    local_24 = 0;
    iVar1 = xmlStrcat(local_28,&DAT_000b50b7);
    local_28 = iVar1;
    if (*(int *)(param_5 + 0x58) == 0) {
      uVar4 = FUN_00076268(&local_24,*(undefined4 *)(param_5 + 0x70),*(undefined4 *)(param_5 + 8));
    }
    else {
      iVar1 = xmlStrcat(iVar1,"xs:");
      uVar4 = *(undefined4 *)(param_5 + 8);
      local_28 = iVar1;
    }
    local_28 = xmlStrcat(iVar1,uVar4);
    local_28 = xmlStrcat(local_28,&DAT_000b50b8);
    if (local_24 != 0) {
      (*xmlFree)();
    }
  }
  local_28 = xmlStrcat(local_28,".\n");
  FUN_000795e8(param_1,param_2,param_3,local_28,param_4,0);
  if (local_28 != 0) {
    (*xmlFree)();
  }
  return;
}
