// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e6c108、FUN_ram_02d1b4fc、FUN_ram_02e6869e、FUN_ram_02d1a41a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e63146
// 地址：0x2e63146
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e63146(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_a1;
  int unaff_gp;
  undefined1 auStack_58 [56];

  FUN_ram_02e6339a(unaff_gp + -0x25a08,unaff_gp + -0x25298,param_3,param_2);
  uVar1 = FUN_ram_02e6c108(param_3);
  if (uVar1 < 0x301) {
    iVar2 = FUN_ram_02d1b4fc(0x800);
    if (iVar2 == 0) {
      FUN_ram_02e6869e(unaff_gp + -0x25dd0,unaff_gp + -0x25950,0x14);
    }
    else {
      FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1de70));
      iVar3 = FUN_ram_02e640ae(param_1,param_2,param_3,iVar2,auStack_58);
      if (iVar3 == 0) {
        FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de70));
        iVar3 = FUN_ram_02e63a9e(param_1,iVar2);
        if (-1 < iVar3) {
          if (iVar3 == 2) {
            uVar4 = 1;
          }
          else {
            uVar4 = 8;
          }
          *param_4 = uVar4;
          uVar4 = FUN_ram_02e632f8(iVar2 + 0x12);
          param_4[6] = uVar4;
          param_4[7] = uVar4;
          param_4[8] = uVar4;
          param_4[1] = *(undefined4 *)(iVar2 + 2);
          *(undefined2 *)(param_4 + 2) = 0;
          *(undefined2 *)((int)param_4 + 10) = 1;
          *(undefined2 *)(param_4 + 3) = 0;
          *(undefined2 *)((int)param_4 + 0xe) = 0;
          param_4[4] = *(undefined4 *)(iVar2 + 10);
          param_4[5] = 0;
          FUN_ram_02e6339a(unaff_gp + -0x25af4,*param_4);
          FUN_ram_02e6339a(unaff_gp + -0x25adc,param_4[1]);
          FUN_ram_02e6339a(unaff_gp + -0x25ac8,(int)*(short *)(param_4 + 2));
          FUN_ram_02e6339a(unaff_gp + -0x25ab4,*(undefined2 *)((int)param_4 + 10));
          FUN_ram_02e6339a(unaff_gp + -0x25a9c,*(undefined2 *)(param_4 + 3));
          FUN_ram_02e6339a(unaff_gp + -0x25a88,*(undefined2 *)((int)param_4 + 0xe));
          FUN_ram_02e6339a(unaff_gp + -0x25a74,extraout_a1,param_4[4],param_4[5]);
          FUN_ram_02d1b5ec(iVar2);
          return 0;
        }
        FUN_ram_02d1b5ec(iVar2);
      }
      else {
        FUN_ram_02e6869e(unaff_gp + -0x259d4,unaff_gp + -0x25950,0x1d);
        FUN_ram_02d1b5ec(iVar2);
        FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de70));
      }
    }
  }
  return 0xffffffff;
}
