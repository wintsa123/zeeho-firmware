// 功能：功能未能确认；调用 FUN_ram_02e6c11e。
// 名称：FUN_ram_02e0f8de
// 地址：0x2e0f8de
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0f8de(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02e6c11e(param_2,&DAT_ram_02ea5b04,3);
  if ((iVar1 == 0) || (iVar1 = FUN_ram_02e6c11e(param_2,&DAT_ram_02eaa1c4,3), iVar1 == 0)) {
    FUN_ram_02e6a5da(" DSF_id3");
    uVar2 = FUN_ram_02e0f838(param_1,param_2,param_3);
    return uVar2;
  }
  return 0;
}
