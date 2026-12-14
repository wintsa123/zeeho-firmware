// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e39716，使用字符串 "[drv_vin][%s:%d] ERROR Region handle not exis…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1ff08
// 地址：0x2d1ff08
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1ff08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_gp;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (*(int *)(unaff_gp + -0x6b64) == 0) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Region handle not exists.\n","fpVideoSizeCbk",0x80);
    return;
  }
  local_20 = 0;
  local_1c = 0;
  local_28 = param_3;
  local_24 = param_4;
  local_18 = param_1;
  local_14 = param_2;
  iVar1 = FUN_ram_02e39716(*(int *)(unaff_gp + -0x6b64),&local_28);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Set Region Crop fail.(%d)\n","fpVideoSizeCbk",0x8e,
                     iVar1);
  }
  return;
}
