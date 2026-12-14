// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000852c0、DataMemoryBarrier、software_interrupt、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_000855d6、DAT_000a0344，根据条件分支处理，包含循环遍历。
// 名称：FUN_000854d0
// 地址：0x854d0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_000854d0(uint *param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;

  do {
    uVar2 = *param_1;
    do {
      if ((int)(uVar2 << 0x1f) < 0) {
        uVar3 = 0;
        goto LAB_000855d6;
      }
      uVar6 = (uVar2 >> 4) - 1;
      if (uVar6 < 0x21) {
        iVar7 = uVar6 * 0x10 + 8;
      }
      else if (uVar6 < 0x200) {
        uVar6 = (uint)(byte)(&DAT_000a0344)[uVar6 >> 3];
        iVar7 = uVar6 * 0x10 + 8;
      }
      else if (uVar6 < 0x1c01) {
        uVar6 = (byte)(&DAT_000a0344)[uVar6 >> 7] + 0x10;
        iVar7 = uVar6 * 0x10 + 8;
      }
      else {
        iVar7 = 0x3f8;
        uVar6 = 0x3f;
      }
      piVar8 = (int *)((int)&DAT_000d9628 + iVar7);
      if (DAT_000dafa4 == 0) {
        if ((&DAT_000d9628)[(uVar6 + 1) * 4] == 0) {
          uVar4 = uVar2;
          goto LAB_00085546;
        }
LAB_000855fa:
        FUN_000852c0((int)param_1 - (uVar2 & 0xfffffffe),uVar6);
        uVar3 = extraout_r1;
        if (*piVar8 != 0) {
          DataMemoryBarrier(0x1b);
          *piVar8 = 0;
          DataMemoryBarrier(0x1b);
          if (*(int *)((int)&DAT_000d962c + iVar7) != 0) {
            uVar3 = 0x81;
            software_interrupt(0);
            if (iVar7 == -0xd964e) {
              param_2 = (undefined4 *)0x1;
              software_interrupt(0);
              uVar3 = 1;
LAB_000855d6:
              return CONCAT44(param_2,uVar3);
            }
          }
        }
        return CONCAT44(uVar3,1);
      }
      while( true ) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar5 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = 1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) break;
        FUN_0009ddd4(piVar8,(int)&DAT_000d962c + iVar7,1);
      }
      uVar4 = *param_1;
      param_2 = (undefined4 *)(&DAT_000d9628)[(uVar6 + 1) * 4];
      if (param_2 == (undefined4 *)0x0) {
LAB_00085546:
        iVar5 = uVar6 + 1;
        param_2 = &DAT_000d9628 + iVar5 * 4;
        (&DAT_000d9628)[iVar5 * 4] = &DAT_000d9630 + uVar6 * 0x10;
        (&DAT_000d962c)[iVar5 * 4] = &DAT_000d9630 + uVar6 * 0x10;
      }
      if (uVar2 == uVar4) goto LAB_000855fa;
      uVar2 = uVar4;
    } while (*piVar8 == 0);
    DataMemoryBarrier(0x1b);
    *piVar8 = 0;
    DataMemoryBarrier(0x1b);
    if (*(int *)((int)&DAT_000d962c + iVar7) != 0) {
      param_2 = (undefined4 *)0x81;
      software_interrupt(0);
      if (iVar7 == -0xd964e) {
        param_2 = (undefined4 *)0x1;
        software_interrupt(0);
      }
    }
  } while( true );
}
