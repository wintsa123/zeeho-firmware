// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d10b6c、FUN_ram_02d24fc2、FUN_ram_02d1a55c、FUN_ram_02d19e3c，操作全局量 LAB_ram_02d49342，根据条件分支处理。
// 名称：FUN_ram_02d492b6
// 地址：0x2d492b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d492b6(undefined4 param_1,int param_2,undefined1 param_3,undefined1 param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined8 uVar4;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  int local_34;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1e228));
  FUN_ram_02d10b6c(&local_48,0,0x18);
  local_48 = 0x10;
  local_36 = (undefined1)param_5;
  local_40 = param_1;
  local_3c = param_2;
  local_38 = param_3;
  local_37 = param_4;
  uVar4 = FUN_ram_02d24fc2(0xc02,&local_48,0x18);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 < 0) {
    uVar3 = 0xfffffffc;
LAB_ram_02d49342:
    FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228));
    return uVar3;
  }
  if (local_34 != 0) {
    iVar1 = FUN_ram_02d19e3c();
    uVar3 = 0;
    if (iVar1 != 0) {
      if (param_5 == 0) {
        iVar2 = 0x930;
      }
      else {
        iVar2 = 0x990;
      }
      FUN_ram_02d10ba6(param_6,iVar1,iVar2 * param_2);
      uVar3 = local_44;
      goto LAB_ram_02d49342;
    }
  }
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228),uVar3);
  return 0xfffffffe;
}
