// 功能：TCP 预排队处理：启用 prequeue 时把 skb 挂入 sk_add_backlog 前的 prequeue 队列，更新队列长度与内存计费，首包唤醒等待进程并按需启动延迟 ACK 定时器；超额则转正常 backlog。
// 名称：tcp_prequeue
// 地址：0xc066c5b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc066c6a6) */

undefined4 tcp_prequeue(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  byte bVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;

  uVar4 = 0;
  if (*(int *)(param_1 + 0x3c8) != 0) {
    if (((uint)param_2[0x15] <=
         (uint)(*(byte *)(param_2[0x29] + (uint)*(ushort *)((int)param_2 + 0x96) + 0xc) >> 4) * 4)
       && (*(int *)(param_1 + 0x3c4) == 0)) {
      return 0;
    }
    if (*(int *)(param_1 + 0xc0) == 0) {
      if (((int)(param_2[0x12] << 0x1f) < 0) && (uVar3 = param_2[0x12] & 0xfffffffe, uVar3 != 0)) {
        if ((int)((uint)*(ushort *)(uVar3 + 0x30) << 0x1b) < 0) {
          piVar5 = (int *)(uVar3 + 0x40);
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            iVar8 = *piVar5;
            if (iVar8 == 0) goto LAB_c066c776;
            bVar2 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar2);
          *piVar5 = iVar8 + 1;
LAB_c066c776:
          if (iVar8 == 0) {
            uVar3 = 0;
          }
        }
        else {
          piVar5 = (int *)(uVar3 + 0x40);
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            bVar2 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar2);
          *piVar5 = *piVar5 + 1;
        }
        param_2[0x12] = uVar3;
      }
    }
    else {
      uVar3 = param_2[0x12];
      if (uVar3 != 0) {
        if (-1 < (int)(uVar3 << 0x1f)) {
          dst_release(uVar3 & 0xfffffffe);
        }
        param_2[0x12] = 0;
      }
    }
    puVar7 = *(undefined4 **)(param_1 + 0x3c0);
    *param_2 = (int *)(param_1 + 0x3bc);
    param_2[1] = puVar7;
    *puVar7 = param_2;
    uVar3 = *(int *)(param_1 + 0x3c4) + 1;
    *(undefined4 **)(param_1 + 0x3c0) = param_2;
    *(uint *)(param_1 + 0x3c4) = uVar3;
    iVar8 = *(int *)(param_1 + 0x3d0) + param_2[0x2b];
    *(int *)(param_1 + 0x3d0) = iVar8;
    if ((uVar3 < 0x20) && (iVar8 + *(int *)(param_1 + 0x88) <= *(int *)(param_1 + 0xac))) {
      if (uVar3 == 1) {
        __wake_up_sync_key(*(undefined4 *)(param_1 + 0xb4),1,1,0xc1,param_4);
        bVar6 = *(byte *)(param_1 + 0x2dc);
        if (-1 < (int)((uint)bVar6 << 0x1f)) {
          if ((*(int *)(param_1 + 0xc4) == 0) ||
             (piVar5 = (int *)(*(uint *)(*(int *)(param_1 + 0xc4) + 0x14) & 0xfffffffc),
             -1 < *piVar5 << 0x12)) {
            uVar3 = 0xf;
          }
          else {
            iVar8 = __msecs_to_jiffies(piVar5[0xc]);
            bVar6 = *(byte *)(param_1 + 0x2dc);
            uVar3 = (uint)(iVar8 * 3) >> 2;
            if (11999 < uVar3) {
              uVar3 = 12000;
            }
          }
          *(byte *)(param_1 + 0x2dc) = bVar6 | 2;
          *(uint *)(param_1 + 0x2e4) = uVar3 - 30000;
          sk_reset_timer(param_1,param_1 + 0x2a8);
        }
      }
      return 1;
    }
    if (*(int *)(param_1 + 0x70) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc066c6ec);
      (*pcVar1)();
    }
    iRam00000064 = uVar3 + iRam00000064;
    piVar5 = *(int **)(param_1 + 0x3bc);
    while ((piVar5 != (int *)(param_1 + 0x3bc) && (piVar5 != (int *)0x0))) {
      *(int *)(param_1 + 0x3c4) = *(int *)(param_1 + 0x3c4) + -1;
      iVar8 = *piVar5;
      piVar9 = (int *)piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
      *(int **)(iVar8 + 4) = piVar9;
      *piVar9 = iVar8;
      (**(code **)(param_1 + 0x1b4))(param_1);
      piVar5 = *(int **)(param_1 + 0x3bc);
    }
    uVar4 = 1;
    *(undefined4 *)(param_1 + 0x3d0) = 0;
  }
  return uVar4;
}
