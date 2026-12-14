// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 DataSynchronizationBarrier、warn_slowpath_null、__aeabi_uidiv，使用字符串 "drivers/usb/host/ohci-q.c"，并访问全局量 LAB_000104f4，根据条件分支处理。
// 名称：FUN_000104b0
// 地址：0x104b0
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

uint FUN_000104b0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;

  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  DataSynchronizationBarrier(0xe);
  if (*(char *)(param_2 + 0x31) == '\x02') {
    if (param_1[5] == 0) {
      iVar6 = param_1[0x91] << 0x1b;
      if (iVar6 < 0) {
        warn_slowpath_null("drivers/usb/host/ohci-q.c",0xcc,iVar6,param_1[0x91],param_4);
      }
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x20) = *(undefined4 *)(param_2 + 0x10);
    }
    else {
      *(int *)(param_1[5] + 0x18) = param_2;
      *(undefined4 *)(param_1[5] + 0xc) = *(undefined4 *)(param_2 + 0x10);
    }
    iVar6 = param_1[5];
    *(int *)(param_2 + 0x1c) = iVar6;
    if ((iVar6 == 0) && (param_1[3] == 0)) {
      DataSynchronizationBarrier(0xe);
      param_1[0x91] = param_1[0x91] | 0x10;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x24) = 0;
      DataSynchronizationBarrier(0xe);
      *(int *)(*param_1 + 4) = param_1[0x91];
    }
    param_1[5] = param_2;
  }
  else {
    if (*(char *)(param_2 + 0x31) != '\x03') {
      uVar3 = (uint)*(ushort *)(param_2 + 0x34);
      uVar10 = (uint)*(ushort *)(param_2 + 0x36);
      uVar9 = uVar3;
      if (0x1f < uVar3) {
        uVar9 = 0x20;
      }
      if (uVar3 == 0) {
        return 0xffffffe4;
      }
      uVar2 = 0xffffffe4;
      uVar7 = 0;
LAB_000104f4:
      if ((int)uVar2 < 0) {
        iVar6 = param_1[uVar7 + 0x71];
      }
      else {
        iVar6 = param_1[uVar7 + 0x71];
        if (param_1[uVar2 + 0x71] <= iVar6) {
LAB_000104ee:
          uVar7 = uVar7 + 1;
          if ((int)uVar9 <= (int)uVar7) {
LAB_0001052c:
            if (-1 < (int)uVar2) {
              uVar9 = uVar2 & 0xff;
              *(char *)(param_2 + 0x32) = (char)uVar2;
              if ((uVar2 & 0xe0) == 0) {
                do {
                  iVar6 = param_1[uVar9 + 6];
                  piVar5 = param_1 + uVar9 + 6;
                  puVar8 = (undefined4 *)(param_1[1] + (uVar9 + 6) * 4 + -0x18);
                  if (iVar6 != 0 && param_2 != iVar6) {
                    do {
                      if (*(ushort *)(iVar6 + 0x34) < uVar3) goto LAB_00010574;
                      piVar5 = (int *)(iVar6 + 0x18);
                      puVar8 = (undefined4 *)(iVar6 + 0xc);
                      iVar6 = *(int *)(iVar6 + 0x18);
                    } while (iVar6 != 0 && param_2 != iVar6);
                  }
                  if (param_2 != iVar6) {
LAB_00010574:
                    *(int *)(param_2 + 0x18) = iVar6;
                    if (iVar6 != 0) {
                      *(undefined4 *)(param_2 + 0xc) = *puVar8;
                    }
                    DataSynchronizationBarrier(0xe);
                    *piVar5 = param_2;
                    *puVar8 = *(undefined4 *)(param_2 + 0x10);
                    DataSynchronizationBarrier(0xe);
                  }
                  param_1[uVar9 + 0x71] = param_1[uVar9 + 0x71] + (uint)*(ushort *)(param_2 + 0x36);
                  uVar3 = (uint)*(ushort *)(param_2 + 0x34);
                  uVar9 = uVar9 + uVar3;
                } while (uVar9 < 0x20);
                uVar10 = (uint)*(ushort *)(param_2 + 0x36);
              }
              uVar1 = __aeabi_uidiv(uVar10);
              param_1[-0x53] = param_1[-0x53] + (uint)uVar1;
              uVar2 = 0;
              *(undefined1 *)(param_2 + 0x30) = 2;
            }
            return uVar2;
          }
          goto LAB_000104f4;
        }
      }
      uVar4 = uVar7;
      while (uVar4 = uVar4 + uVar9, (int)(iVar6 + uVar10) < 0x385) {
        if (0x1f < (int)uVar4) {
          uVar4 = uVar7 + 1;
          uVar2 = uVar7;
          uVar7 = uVar4;
          if ((int)uVar4 < (int)uVar9) goto LAB_000104f4;
          goto LAB_0001052c;
        }
        iVar6 = param_1[uVar4 + 0x71];
      }
      goto LAB_000104ee;
    }
    if (param_1[4] == 0) {
      if (param_1[0x91] << 0x1a < 0) {
        warn_slowpath_null("drivers/usb/host/ohci-q.c",0xe1,param_3,param_1[0x91] << 0x1a,param_4);
      }
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x28) = *(undefined4 *)(param_2 + 0x10);
    }
    else {
      *(int *)(param_1[4] + 0x18) = param_2;
      *(undefined4 *)(param_1[4] + 0xc) = *(undefined4 *)(param_2 + 0x10);
    }
    iVar6 = param_1[4];
    *(int *)(param_2 + 0x1c) = iVar6;
    if ((iVar6 == 0) && (param_1[3] == 0)) {
      DataSynchronizationBarrier(0xe);
      param_1[0x91] = param_1[0x91] | 0x20;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x2c) = 0;
      DataSynchronizationBarrier(0xe);
      *(int *)(*param_1 + 4) = param_1[0x91];
    }
    param_1[4] = param_2;
  }
  *(undefined1 *)(param_2 + 0x30) = 2;
  return 0;
}
