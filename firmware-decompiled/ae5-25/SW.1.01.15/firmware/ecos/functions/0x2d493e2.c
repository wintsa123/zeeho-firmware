// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d10b6c、FUN_ram_02d24fc2、FUN_ram_02d19e3c、FUN_ram_02d1a55c，根据条件分支处理。
// 名称：FUN_ram_02d493e2
// 地址：0x2d493e2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d493e2(undefined1 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  int local_28;
  undefined2 local_24;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1e228));
  FUN_ram_02d10b6c(&local_3c,0,0x1c);
  local_3c = 0x12;
  local_24 = (undefined2)param_5;
  local_34 = param_1;
  local_30 = param_2;
  local_2c = param_3;
  iVar1 = FUN_ram_02d24fc2(0xc02,&local_3c,0x1c);
  if (-1 < iVar1) {
    if ((local_28 == 0) || (iVar1 = FUN_ram_02d19e3c(), iVar1 == 0)) {
      FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228));
      return 0xfffffffe;
    }
    FUN_ram_02d10ba6(iVar1,param_4,param_5);
    local_28 = iVar1;
  }
  iVar1 = FUN_ram_02d24fc2(0xc02,&local_3c,0x1c);
  uVar2 = 0xfffffffc;
  if (-1 < iVar1) {
    uVar2 = local_38;
  }
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228));
  return uVar2;
}
