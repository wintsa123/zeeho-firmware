// 功能：功能未能确认；可见对 software_udf、disableIRQinterrupts 的调用。
// 名称：mod_timer_pending
// 地址：0xc0444188
// 组件：Linux
// 反编译器：Ghidra 12.2

int mod_timer_pending(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  byte in_Q;
  uint in_cpsr;

  if (*(int *)(param_1 + 0xc) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04442aa);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 4) == 0) {
    do {
      do {
        uVar4 = *(uint *)(param_1 + 0x14);
      } while ((uVar4 & 0x40000) != 0);
      if ((uVar4 & 0x80000) == 0) {
        piVar7 = &DAT_c08154c0;
      }
      else {
        piVar7 = &DAT_c0815d40;
      }
      disableIRQinterrupts();
    } while (uVar4 != *(uint *)(param_1 + 0x14));
    iVar8 = 0;
    if ((*(char *)((int)piVar7 + 0x13) == '\0') ||
       (*(undefined1 *)((int)piVar7 + 0x13) = *(undefined1 *)((int)piVar7 + 0x12),
       -30000 - piVar7[1] < 2)) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = 0xffffffff;
      if (-30000 - piVar7[2] < 0) {
        piVar7[1] = -30000;
      }
      else {
        piVar7[1] = piVar7[2];
      }
    }
    goto LAB_c044422e;
  }
  bVar10 = SBORROW4(param_2,*(int *)(param_1 + 8));
  if (param_2 == *(int *)(param_1 + 8)) {
    return 1;
  }
  while( true ) {
    do {
      uVar4 = *(uint *)(param_1 + 0x14);
    } while ((int)(uVar4 << 0xd) < 0);
    bVar9 = (uVar4 & 0x80000) == 0;
    if (bVar9) {
      piVar7 = &DAT_c08154c0;
    }
    else {
      piVar7 = &DAT_c0815d40;
    }
    iVar2 = (uint)(byte)(bVar9 << 3 | bVar10 << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    uVar5 = *(uint *)(param_1 + 0x14);
    if (uVar4 == uVar5) break;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    bVar10 = (in_cpsr >> 0x1c & 1) != 0;
    in_cpsr = in_cpsr & 0xffffff00;
  }
  if (*(char *)((int)piVar7 + 0x13) == '\0') {
    iVar3 = 0;
    iVar8 = piVar7[1];
  }
  else {
    iVar8 = piVar7[1];
    iVar3 = -30000;
    iVar2 = -30000 - iVar8;
    *(undefined1 *)((int)piVar7 + 0x13) = *(undefined1 *)((int)piVar7 + 0x12);
    if (1 < iVar2) {
      iVar8 = piVar7[2];
      iVar2 = -30000 - iVar8;
      if (iVar2 < 0) {
        piVar7[1] = -30000;
        uVar5 = *(uint *)(param_1 + 0x14);
        iVar8 = iVar3;
        goto LAB_c0444214;
      }
      piVar7[1] = iVar8;
    }
    uVar5 = *(uint *)(param_1 + 0x14);
  }
LAB_c0444214:
  uVar4 = calc_wheel_index(param_2,iVar8,iVar2,iVar3,param_4);
  if (uVar4 == uVar5 >> 0x16) {
    *(int *)(param_1 + 8) = param_2;
    return 1;
  }
LAB_c044422e:
  iVar2 = detach_if_pending(param_1,piVar7,0);
  if (iVar2 != 0) {
    piVar6 = &DAT_c08154c0;
    if ((*(uint *)(param_1 + 0x14) & 0x80000) != 0) {
      piVar6 = &DAT_c0815d40;
    }
    if (piVar7 != piVar6) {
      if (param_1 == *piVar7) {
        piVar6 = piVar7;
      }
      else {
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x40000;
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfff80000 | piVar6[3];
        if (*(char *)((int)piVar6 + 0x13) != '\0') {
          *(undefined1 *)((int)piVar6 + 0x13) = *(undefined1 *)((int)piVar6 + 0x12);
          if (1 < -30000 - piVar6[1]) {
            iVar3 = -30000 - piVar6[2];
            uVar5 = piVar6[2] & ~(iVar3 >> 0x20);
            if (iVar3 < 0) {
              uVar5 = 0xffff8ad0;
            }
            piVar6[1] = uVar5;
          }
        }
      }
    }
    *(int *)(param_1 + 8) = param_2;
    if ((uVar4 == 0xffffffff) || (piVar6[1] != iVar8)) {
      __internal_add_timer(piVar6,param_1);
      trigger_dyntick_cpu(piVar6,param_1);
    }
    else {
      enqueue_timer(piVar6,param_1,uVar4);
      trigger_dyntick_cpu(piVar6);
    }
  }
  return iVar2;
}
