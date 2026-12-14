// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[H264]ERROR, %s:%d\t%s "，并访问全局量 DAT_ram_02e9caec，根据条件分支处理。
// 名称：FUN_ram_02d97f5e
// 地址：0x2d97f5e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d97f5e(int param_1,uint *param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_gp;

  iVar6 = unaff_gp + 0x1899c;
  iVar2 = iVar6 + param_1 * 0x1c;
  uVar1 = *(undefined1 *)(iVar2 + 0x10);
  uVar9 = *(undefined4 *)(iVar2 + 0x14);
  uVar8 = *(undefined4 *)(iVar2 + 0x18);
  if (0x20 < param_3) {
    FUN_ram_02e6869e("[H264]ERROR, %s:%d\t%s\n","avd/codec/h264vid.c",0x1fc6,&DAT_ram_02e9caec);
  }
  piVar5 = (int *)(iVar6 + param_1 * 0x1c);
  uVar3 = 0;
  puVar7 = (uint *)(piVar5 + 6);
  while (param_3 = param_3 - 1, param_3 != 0xffffffff) {
    if (piVar5[5] == 0) {
      piVar5[5] = 8;
      if ((uint)piVar5[2] <= *puVar7) {
        *puVar7 = 0;
      }
      uVar4 = *puVar7;
      *puVar7 = uVar4 + 1;
      *(byte *)(piVar5 + 4) = *(byte *)(*piVar5 + uVar4);
    }
    uVar3 = (int)(uint)*(byte *)(piVar5 + 4) >> (piVar5[5] - 1U & 0x1f) & 1U | uVar3 << 1;
    piVar5[5] = piVar5[5] - 1U;
  }
  *param_2 = uVar3;
  iVar6 = iVar6 + param_1 * 0x1c;
  *(undefined1 *)(iVar6 + 0x10) = uVar1;
  *(undefined4 *)(iVar6 + 0x14) = uVar9;
  *(undefined4 *)(iVar6 + 0x18) = uVar8;
  return 1;
}
