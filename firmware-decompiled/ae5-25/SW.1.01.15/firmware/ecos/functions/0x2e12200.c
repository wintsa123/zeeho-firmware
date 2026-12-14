// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02d8b424，操作全局量 LAB_ram_02e1226e、LAB_ram_02e12308，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e12200
// 地址：0x2e12200
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e12200(int param_1,uint *param_2)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;

  if ((*(uint *)(param_1 + 0x29e8) == 0) || (uVar7 = *(uint *)(param_1 + 0x383c), (int)uVar7 < 0)) {
    uVar4 = *(undefined4 *)(param_1 + 0x3798);
    uVar8 = *(undefined4 *)(param_1 + 0x379c);
  }
  else {
    if (uVar7 < *(uint *)(param_1 + 0x29e8)) {
      iVar5 = *(int *)(param_1 + 0x29ec) + uVar7 * 0x18;
      iVar9 = *(int *)(param_1 + 0x3898);
      uVar4 = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(param_1 + 0x3790) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(param_1 + 0x3794) = uVar4;
      if (iVar9 == -1) {
        if (*(int *)(param_1 + 0x389c) != -1) {
          uVar7 = *(uint *)(iVar5 + 8);
          bVar1 = *(byte *)((uint)*(byte *)(param_1 + 0x13f) + param_1 + 0x10a);
          goto LAB_ram_02e1226e;
        }
        uVar10 = 0;
      }
      else {
        uVar7 = *(uint *)(iVar5 + 8);
        bVar1 = *(byte *)((uint)*(byte *)(param_1 + 0x13e) + param_1 + 0x102);
LAB_ram_02e1226e:
        iVar5 = param_1 + (uint)bVar1 * 0xb0;
        uVar6 = *(uint *)(iVar5 + 0x218);
        uVar2 = (ulonglong)uVar6 * (ulonglong)uVar7;
        lVar3 = (uVar2 & 0xffffffff) * 0x5a;
        uVar10 = FUN_ram_02d10d20((int)lVar3,
                                  (int)((ulonglong)lVar3 >> 0x20) +
                                  ((int)(uVar2 >> 0x20) +
                                  *(int *)(iVar5 + 0x21c) * uVar7 + uVar6 * ((int)uVar7 >> 0x1f)) *
                                  0x5a,1000000,0);
      }
      uVar7 = *(uint *)(param_1 + 0x3870);
      if (iVar9 != -1) {
        uVar6 = uVar7 - (int)uVar10;
        if ((1 - ((*(int *)(param_1 + 0x3874) - (int)((ulonglong)uVar10 >> 0x20)) -
                 (uint)(uVar7 < uVar6)) == (uint)(uVar6 - 1 < uVar6)) && (uVar6 - 1 < 359999)) {
          FUN_ram_02d8b424(uVar7);
          goto LAB_ram_02e12308;
        }
      }
      uVar10 = FUN_ram_02d10d20(uVar10,0x5a,0);
      *(undefined8 *)(param_1 + 0x3858) = uVar10;
      goto LAB_ram_02e12308;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x3760);
    uVar8 = *(undefined4 *)(param_1 + 0x3764);
  }
  *(undefined4 *)(param_1 + 0x3790) = uVar4;
  *(undefined4 *)(param_1 + 0x3794) = uVar8;
LAB_ram_02e12308:
  *param_2 = *(uint *)(param_1 + 0x3790) & 0xfffffe00;
  param_2[1] = *(uint *)(param_1 + 0x3794);
  return 0;
}
