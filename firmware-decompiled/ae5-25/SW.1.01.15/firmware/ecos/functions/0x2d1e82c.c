// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d1e82c
// 地址：0x2d1e82c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1e82c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  undefined4 local_54;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;

  if (param_1 == 0) {
    FUN_ram_02e6869e("** Error  [%s] [%s] Line:[%d] **\n","pe/pe_general_ecos.inc",
                     "IPC_PE_Exe_ProgQueueCallBackFunction",0x58);
    return 0xffffffff;
  }
  local_54 = 3;
  local_48 = *param_2;
  local_44 = param_2[1];
  local_4c = param_1;
  iVar1 = FUN_ram_02d24fc2(1,auStack_60,0x20);
  if (iVar1 < 0) {
    return 0xffffffc8;
  }
  return local_5c;
}
