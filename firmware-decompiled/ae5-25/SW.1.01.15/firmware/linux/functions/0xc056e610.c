// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：gckOS_WaitUserSignal
// 地址：0xc056e610
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckOS_WaitUserSignal(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  bool bVar5;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int *piStack_1c;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  puVar4 = *(uint **)(param_1 + 0x20);
  if ((puVar4 == (uint *)0x0) || ((param_2 & 0xffffff00) != *puVar4)) {
    piVar1 = (int *)idr_find_slowpath(param_1 + 0x20);
  }
  else {
    piVar1 = (int *)puVar4[(param_2 & 0xff) + 2];
  }
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xffffffed;
  }
  else {
    disableIRQinterrupts();
    if (*piVar1 == 0) {
      uVar2 = 0xfffffff1;
      if (param_3 != 0) {
        bVar5 = param_3 == -1;
        if (!bVar5) {
          uVar2 = 100;
        }
        uStack_24 = 0xc0434289;
        if (!bVar5) {
          uVar2 = (uint)((ulonglong)(param_3 * uVar2) * 0x10624dd3 >> 0x20);
        }
        if (bVar5) {
          uVar2 = 0x7fffffff;
        }
        piStack_20 = piVar1 + 1;
        uStack_28 = *(undefined4 *)(((uint)auStack_30 & 0xffffe000) + 0xc);
        piStack_1c = (int *)piVar1[2];
        piVar1[2] = (int)&piStack_20;
        uStack_2c = 1;
        if (!bVar5) {
          uVar2 = uVar2 >> 6;
        }
        *piStack_1c = (int)&piStack_20;
        do {
          puVar3 = *(undefined4 **)(((uint)auStack_30 & 0xffffe000) + 0xc);
          if ((*(uint *)puVar3[1] & 1) != 0) {
            uVar2 = 0xffffffe6;
            goto LAB_c056e6d4;
          }
          *puVar3 = 1;
          enableIRQinterrupts();
          uVar2 = schedule_timeout(uVar2);
          disableIRQinterrupts();
          if (*piVar1 != 0) {
            if (piVar1[3] == 0) {
              *piVar1 = 0;
              uVar2 = 0;
            }
            else {
              uVar2 = 0;
            }
            goto LAB_c056e6d4;
          }
        } while (uVar2 != 0);
        uVar2 = 0xfffffff1;
LAB_c056e6d4:
        piStack_20[1] = (int)piStack_1c;
        *piStack_1c = (int)piStack_20;
      }
    }
    else if (piVar1[3] == 0) {
      *piVar1 = 0;
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
    }
    enableIRQinterrupts();
  }
  return uVar2;
}
