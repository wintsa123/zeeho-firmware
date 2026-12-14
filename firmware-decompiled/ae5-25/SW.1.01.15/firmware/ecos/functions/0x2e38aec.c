// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e36198、FUN_ram_02e389f0、FUN_ram_02e38a4a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e38aec
// 地址：0x2e38aec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e38aec(uint *param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int unaff_gp;
  int local_38;
  int local_34;

  uVar4 = *param_1;
  if (*(int *)(unaff_gp + 0x854) == 0) {
    return 1;
  }
  if (((2 < uVar4) || ((short)param_1[1] == 0)) || (*(short *)((int)param_1 + 6) == 0)) {
    return 4;
  }
  puVar5 = (undefined4 *)(unaff_gp + 0x818 + uVar4 * 0x14);
  *puVar5 = 0;
  FUN_ram_02e36198(uVar4 + 3,&local_38,&local_34);
  uVar3 = 3;
  if ((uint)(local_34 * local_38) < 0xe1000) {
    uVar3 = 2;
  }
  puVar5[1] = uVar3;
  *(undefined4 *)(unaff_gp + 0x818 + uVar4 * 0x14 + 8) = 0;
  FUN_ram_02e389f0(uVar4);
  uVar2 = param_1[1];
  puVar5 = (undefined4 *)(*(int *)(unaff_gp + 0x854) + uVar4 * 0x80);
  *puVar5 = 0x4b7;
  puVar5[2] = 0xffffffe0;
  puVar5[8] = 0x8020;
  puVar5[0x11] = ((ushort)uVar2 & 1) + (uint)(ushort)uVar2;
  uVar1 = *(ushort *)((int)param_1 + 6);
  puVar5[0x10] = 0;
  puVar5[0x13] = (uint)uVar1;
  puVar5[0x12] = 0;
  puVar5[0x14] = 0;
  puVar5[0x15] = 0;
  puVar5[0x1b] = 0;
  puVar5[0x1d] = 0;
  puVar5[0xb0] = 0x8080;
  puVar5[1] = 0;
  puVar5[0xb1] = 0x10;
  puVar5[0xb3] = 0;
  FUN_ram_02e38a4a(uVar4);
  return 0;
}
