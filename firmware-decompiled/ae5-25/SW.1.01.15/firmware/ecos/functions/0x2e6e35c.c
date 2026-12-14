// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e708da、FUN_ram_02e708fa、FUN_ram_02e6e2fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6e35c
// 地址：0x2e6e35c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e35c(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_a1;
  undefined4 extraout_a1_00;
  undefined4 extraout_a1_01;
  int unaff_gp;
  undefined8 uVar1;

  if (*(int *)(unaff_gp + 0x6480) == 0) {
    FUN_ram_02e708da(*(undefined4 *)(unaff_gp + 0x70d0),param_2,1,0,unaff_gp + 0x64f0);
    FUN_ram_02e708da(*(undefined4 *)(unaff_gp + 0x70d0),extraout_a1,1000000000,0,unaff_gp + 0x64d0);
    FUN_ram_02e708fa(*(undefined4 *)(unaff_gp + 0x70d0),extraout_a1_00,1,0,unaff_gp + 0x64b0);
    FUN_ram_02e708fa(*(undefined4 *)(unaff_gp + 0x70d0),extraout_a1_01,1000000000,0,
                     unaff_gp + 0x6490);
    uVar1 = FUN_ram_02e6e2fc(1,0,unaff_gp + 0x64b0);
    *(undefined8 *)(unaff_gp + 0x6488) = uVar1;
    *(undefined4 *)(unaff_gp + 0x6480) = 1;
    return;
  }
  return;
}
