// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_ram_02d23b46
// 地址：0x2d23b46
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d23b46(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;

  if (param_2 == 0) {
    FUN_ram_02e6869e("** Error  [%s] [%s] Line:[%d] **\n","disc/disc_di_ecos.inc",
                     "IPC_DISC_Exe_DICallBackFunction",0x1f);
    return 0xffffffff;
  }
  local_60 = 1;
  local_58 = param_2;
  local_54 = param_1;
  iVar1 = FUN_ram_02d24fc2(0xc02,&local_60,0x10);
  if (iVar1 < 0) {
    uVar2 = 0xffffffc5;
  }
  else {
    uVar2 = local_5c;
  }
  FUN_ram_02e6869e("[%s] [%d] dReturnValue [%d]\n","IPC_DISC_Exe_DICallBackFunction",0x1a,uVar2);
  return uVar2;
}
