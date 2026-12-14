// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e64c68、FUN_ram_02e63a9e、FUN_ram_02e632f8、FUN_ram_02e64f12，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e62ae0
// 地址：0x2e62ae0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e62ae0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_a1;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_gp;
  int local_24;

  FUN_ram_02e6339a(unaff_gp + -0x25e84,unaff_gp + -0x252e8);
  puVar3 = (undefined4 *)(unaff_gp + 0x21a58 + param_1 * 0x58);
  uVar5 = *puVar3;
  iVar1 = FUN_ram_02e64c68(uVar5,puVar3[1] + puVar3[2] * 0x800,&local_24);
  if (iVar1 == 0) {
    iVar4 = (puVar3[2] & 0x7ff) + local_24;
    iVar1 = FUN_ram_02e63a9e(uVar5,iVar4);
    if (-1 < iVar1) {
      if (iVar1 == 2) {
        uVar2 = 1;
      }
      else {
        uVar2 = 8;
      }
      *param_2 = uVar2;
      uVar2 = FUN_ram_02e632f8(iVar4 + 0x12);
      param_2[6] = uVar2;
      param_2[7] = uVar2;
      param_2[8] = uVar2;
      param_2[1] = *(undefined4 *)(iVar4 + 2);
      *(undefined2 *)(param_2 + 2) = 0;
      *(undefined2 *)((int)param_2 + 10) = 1;
      *(undefined2 *)(param_2 + 3) = 0;
      *(undefined2 *)((int)param_2 + 0xe) = 0;
      param_2[4] = *(undefined4 *)(iVar4 + 10);
      param_2[5] = 0;
      FUN_ram_02e6339a(unaff_gp + -0x25af4,*param_2);
      FUN_ram_02e6339a(unaff_gp + -0x25adc,param_2[1]);
      FUN_ram_02e6339a(unaff_gp + -0x25ac8,(int)*(short *)(param_2 + 2));
      FUN_ram_02e6339a(unaff_gp + -0x25ab4,*(undefined2 *)((int)param_2 + 10));
      FUN_ram_02e6339a(unaff_gp + -0x25a9c,*(undefined2 *)(param_2 + 3));
      FUN_ram_02e6339a(unaff_gp + -0x25a88,*(undefined2 *)((int)param_2 + 0xe));
      FUN_ram_02e6339a(unaff_gp + -0x25a74,extraout_a1,param_2[4],param_2[5]);
      FUN_ram_02e64f12(uVar5,local_24);
      return 0;
    }
    FUN_ram_02e64f12(uVar5,local_24);
  }
  return 0xffffffff;
}
