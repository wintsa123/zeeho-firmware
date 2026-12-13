// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x6d8 处的操作。
// 名称：FUN_ram_02dcbb6c
// 地址：0x2dcbb6c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcbb6c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;

  if (*(char *)(param_1 + 0x6d5) != '\0') {
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_SetWin",0xa59,
                     "PE_ES_Feed cannt be called when this is configured as decoder api.\n");
    return 1;
  }
  if ((((param_2 != 0) || (param_3 != 0)) || (param_4 != 0)) || (param_5 != 0)) {
    *(int *)(param_1 + 0x6d8) = param_2;
    *(int *)(param_1 + 0x6dc) = param_3;
    *(int *)(param_1 + 0x6e0) = param_4;
    *(int *)(param_1 + 0x6e4) = param_5;
    FUN_ram_02d10b6c(&local_40,0,0x10);
    local_40 = param_2;
    local_3c = param_3;
    local_38 = param_4;
    local_34 = param_5;
    iVar1 = FUN_ram_02e4321a(1,0,param_2,param_3,param_4,param_5);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_SetWin",0xa6f,"set disp win fail\n");
    }
  }
  return 0;
}
