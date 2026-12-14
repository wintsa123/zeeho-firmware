// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rb32、avio_rl32、CARRY4、FUN_0005f0f8、avio_skip，操作全局量 LAB_0005f39e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005f2d4
// 地址：0x5f2d4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_0005f2d4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
            uint param_6)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;

  if ((int)param_6 < (int)(uint)(param_5 < 0xc)) {
    return 0xbebbb1b7;
  }
  iVar2 = avio_rb32(param_2);
  uVar3 = avio_rb32(param_2);
  uVar4 = avio_rb32(param_2);
  uVar6 = 0x14;
  lVar1 = (ulonglong)uVar4 * 0x14 + 0xc;
  uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
  bVar10 = uVar7 <= param_6;
  if (param_6 == uVar7) {
    bVar10 = (uint)lVar1 <= param_5;
  }
  if (!bVar10) {
    return 0;
  }
  if (uVar4 == 0) {
    if (iVar2 == 0) goto LAB_0005f39e;
    uVar4 = 0xc;
  }
  else {
    if (iVar2 == 0) {
      bVar10 = 0x13 < param_5;
      uVar7 = param_5 - 0x14;
      iVar2 = param_6 - 1;
      lVar1 = (ulonglong)(uVar4 - 1) * 0x14;
      uVar8 = (uint)lVar1;
      uVar4 = 0;
      do {
        bVar11 = 0x13 < param_5;
        param_5 = param_5 - 0x14;
        param_6 = (param_6 - 1) + (uint)bVar11;
        uVar5 = avio_rb32(param_2);
        avio_rb32(param_2);
        avio_rl32(param_2);
        avio_rl32(param_2);
        avio_rl32(param_2);
        uVar6 = extraout_r1;
        if (uVar5 == 0) goto LAB_0005f39e;
        if (uVar5 < 0x13) {
          uVar5 = 1 << (uVar5 - 1 & 0xff);
        }
        else if (uVar5 == 0x26) {
          uVar5 = 0x20000000;
        }
        else {
          if (uVar5 != 0x27) goto LAB_0005f39e;
          uVar5 = 0x40000000;
        }
        uVar4 = uVar4 | uVar5;
      } while (param_6 !=
               ((iVar2 + (uint)bVar10) - (int)((ulonglong)lVar1 >> 0x20)) - (uint)(uVar7 < uVar8) ||
               param_5 != uVar7 - uVar8);
      iVar2 = *(int *)(param_3 + 8);
      *(uint *)(iVar2 + 0x1c0) = uVar4;
      *(undefined4 *)(iVar2 + 0x1c4) = 0;
      goto LAB_0005f39e;
    }
    uVar7 = 0;
    do {
      uVar7 = uVar7 + 1;
      avio_rb32(param_2);
      avio_rb32(param_2);
      avio_rl32(param_2);
      avio_rl32(param_2);
      avio_rl32(param_2);
    } while (uVar4 != uVar7);
    bVar10 = 0x13 < param_5;
    uVar7 = param_5 - 0x14;
    uVar4 = uVar4 - 1;
    param_5 = uVar7 + uVar4 * -0x14;
    param_6 = (param_6 - 1) + (uint)bVar10 +
              (((((uint)(uVar4 != 0) * -2 + (uint)CARRY4(-uVar4,-uVar4)) * 2 +
                (uint)CARRY4(uVar4 * -2,uVar4 * -2)) - (uint)(uVar4 * -4 < uVar4)) * 2 +
              (uint)CARRY4(uVar4 * -5,uVar4 * -5)) * 2 + (uint)CARRY4(uVar4 * -10,uVar4 * -10) +
              (uint)CARRY4(uVar7,uVar4 * -0x14);
  }
  iVar9 = *(int *)(param_3 + 8);
  uVar12 = FUN_0005f0f8(iVar2,uVar3,uVar4,0,param_4);
  uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
  *(undefined8 *)(iVar9 + 0x1c0) = uVar12;
LAB_0005f39e:
  avio_skip(param_2,uVar6,param_5 - 0xc,(param_6 - 1) + (uint)(0xb < param_5));
  return 0;
}
