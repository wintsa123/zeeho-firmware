// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d10b6c、FUN_ram_02d24fc2、FUN_ram_02d1a55c、FUN_ram_02d19e3c，操作全局量 LAB_ram_02d492a0，根据条件分支处理。
// 名称：FUN_ram_02d49226
// 地址：0x2d49226
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d49226(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined8 uVar3;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined2 local_28;
  int local_24;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1e228));
  FUN_ram_02d10b6c(&local_34,0,0x14);
  local_34 = 0xc;
  local_28 = (undefined2)param_4;
  local_2c = param_1;
  local_2b = param_2;
  local_2a = param_3;
  uVar3 = FUN_ram_02d24fc2(0xc02,&local_34,0x14);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 < 0) {
    uVar2 = 0xfffffffc;
LAB_ram_02d492a0:
    FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228));
    return uVar2;
  }
  if (local_24 != 0) {
    iVar1 = FUN_ram_02d19e3c();
    uVar2 = 0;
    if (iVar1 != 0) {
      FUN_ram_02d10ba6(param_5,iVar1,param_4);
      uVar2 = local_30;
      goto LAB_ram_02d492a0;
    }
  }
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228),uVar2);
  return 0xfffffffe;
}
