// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_000976dc
// 地址：0x976dc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000976dc(code *param_1,undefined4 param_2)

{
  size_t sVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 auStack_1130 [8];
  uint local_1128;
  undefined4 local_1124;
  undefined *local_1120;
  undefined4 local_111c;
  char acStack_1118 [4096];
  undefined1 auStack_118 [256];
  int local_18;
  undefined4 local_14;

  FUN_00029488(auStack_1130);
  local_14 = FUN_00029522(auStack_1130);
  do {
    local_18 = FUN_0002053c(&local_111c,&local_1124,&local_1120,&local_1128);
    if (local_18 == 0) {
      return;
    }
    FUN_0002081a(local_18,auStack_118,0x100);
    if ((local_1128 & 2) == 0) {
      puVar3 = &DAT_000cbc08;
    }
    else {
      puVar3 = local_1120;
    }
    FUN_0003fb2a(acStack_1118,0x1000,"%lu:%s:%s:%d:%s\n",local_14,auStack_118,local_111c,local_1124,
                 puVar3);
    sVar1 = strlen(acStack_1118);
    iVar2 = (*param_1)(acStack_1118,sVar1,param_2);
  } while (0 < iVar2);
  return;
}
