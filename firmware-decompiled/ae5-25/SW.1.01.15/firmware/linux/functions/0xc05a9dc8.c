// 功能：分区 OOB 读：按分区偏移换算后调用主设备 mtd_read_oob，并合并 OOB 统计计数。
// 名称：part_read_oob
// 地址：0xc05a9dc8
// 组件：Linux
// 反编译器：Ghidra 12.2

int part_read_oob(int param_1,undefined4 param_2,uint param_3,uint param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint extraout_r2;
  uint extraout_r2_00;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;

  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = *(uint *)(param_1 + 0xc);
  bVar8 = uVar3 <= param_4;
  if (param_4 == uVar3) {
    bVar8 = uVar2 <= param_3;
  }
  if (bVar8) {
LAB_c05a9edc:
    iVar7 = -0x16;
  }
  else {
    if (param_5[6] != 0) {
      uVar5 = param_4 + CARRY4(param_3,param_5[1]);
      bVar8 = uVar5 <= uVar3;
      if (uVar3 == uVar5) {
        bVar8 = param_3 + param_5[1] <= uVar2;
      }
      if (!bVar8) goto LAB_c05a9edc;
    }
    if (param_5[7] != 0) {
      uVar5 = *(uint *)(param_1 + 0x28);
      piVar1 = (int *)(param_1 + 0x20);
      if (*param_5 != 1) {
        piVar1 = (int *)(param_1 + 0x1c);
      }
      iVar7 = *piVar1;
      if (uVar5 == 0) {
        uVar6 = *(undefined4 *)(param_1 + 0x14);
        if (uVar3 == 0) {
          uVar3 = __udivsi3(uVar2,uVar6);
        }
        else {
          __do_div64(uVar2,uVar3);
          uVar3 = extraout_r2;
        }
        if (param_4 == 0) {
          uVar2 = __udivsi3(param_3,uVar6);
        }
        else {
          __do_div64(param_3,param_4);
          uVar2 = extraout_r2_00;
        }
      }
      else {
        uVar3 = uVar2 >> (uVar5 & 0xff) | uVar3 << (0x20 - uVar5 & 0xff) |
                uVar3 >> (uVar5 - 0x20 & 0xff);
        uVar2 = param_3 >> (uVar5 & 0xff) | param_4 << (0x20 - uVar5 & 0xff) |
                param_4 >> (uVar5 - 0x20 & 0xff);
      }
      if (iVar7 * (uVar3 - uVar2) < (uint)(param_5[5] + param_5[3])) goto LAB_c05a9edc;
    }
    pcVar4 = *(code **)(*(int *)(param_1 + 0x238) + 0x74);
    iVar7 = (*pcVar4)(*(int *)(param_1 + 0x238),pcVar4,param_3 + *(uint *)(param_1 + 0x240),
                      param_4 + *(int *)(param_1 + 0x244) +
                                (uint)CARRY4(param_3,*(uint *)(param_1 + 0x240)),param_5);
    if (iVar7 != 0) {
      if (iVar7 == -0x75) {
        *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
      }
      else if (iVar7 == -0x4a) {
        *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
      }
    }
  }
  return iVar7;
}
