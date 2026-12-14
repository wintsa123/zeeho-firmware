// 功能：批量停用网络设备调度：遍历设备列表，对每个 tx 队列 qdisc 调用 qdisc_reset 并替换为 noop、标记队列停用、清空 trans_start、删除看门狗定时器并调整引用计数，随后重新调度队列；必要时 synchronize_net，并等待所有队列的 qdisc 运行标志清空（不空则 yield）。
// 名称：dev_deactivate_many
// 地址：0xc063dfc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_deactivate_many(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar15;
  undefined4 uStack_28;

  if (param_1 != (uint *)*param_1) {
    bVar8 = 0;
    puVar7 = (uint *)*param_1;
    uStack_28 = param_4;
    do {
      cVar14 = SBORROW4((int)param_1,(int)puVar7);
      cVar13 = puVar7 <= param_1;
      iVar9 = 0;
      uVar10 = 0;
      uVar6 = in_cpsr;
      if (puVar7[0x78] != 0) {
        do {
          uVar10 = uVar10 + 1;
          iVar2 = puVar7[0x77] + iVar9;
          iVar9 = iVar9 + 0x78;
          c06cee8c(iVar2);
          cVar13 = puVar7[0x78] <= uVar10;
          cVar14 = SBORROW4(uVar10,puVar7[0x78]);
          uVar6 = in_cpsr;
        } while (!(bool)cVar13);
      }
      if (puVar7[0x6b] != 0) {
        dev_deactivate_queue_constprop_0();
      }
      *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
      iVar9 = 0;
      cVar12 = true;
      cVar11 = false;
      uVar3 = 0;
      uVar10 = uVar6;
      if (puVar7[0x78] != 0) {
        do {
          iVar2 = puVar7[0x77] + iVar9;
          *(undefined4 *)(iVar2 + 0x38) = 0;
          disableIRQinterrupts();
          *(uint *)(iVar2 + 0x40) = *(uint *)(iVar2 + 0x40) | 4;
          uVar6 = uVar10 & 0xffffff00;
          in_Q = (uVar10 >> 0x1b & 1) != 0;
          *(undefined4 *)(iVar2 + 0x38) = 0xffffffff;
          uVar10 = puVar7[0x78];
          uVar3 = uVar3 + 1;
          iVar9 = iVar9 + 0x78;
          cVar13 = uVar10 <= uVar3;
          cVar14 = SBORROW4(uVar3,uVar10);
          cVar11 = (int)(uVar3 - uVar10) < 0;
          cVar12 = uVar3 == uVar10;
          uVar10 = uVar6;
        } while (!(bool)cVar13);
      }
      uVar15 = del_timer(puVar7 + 0x8e);
      iVar9 = (int)((ulonglong)uVar15 >> 0x20);
      in_cpsr = uVar6;
      if ((int)uVar15 != 0) {
        iVar9 = (uint)(byte)(cVar11 << 4 | cVar12 << 3 | cVar13 << 2 | cVar14 << 1 | in_Q) << 0x1b;
        disableIRQinterrupts();
        *(int *)puVar7[0x94] = *(int *)puVar7[0x94] + -1;
        in_cpsr = uVar6 & 0xffffff00;
        in_Q = (uVar6 >> 0x1b & 1) != 0;
        cVar14 = (uVar6 >> 0x1c & 1) != 0;
        cVar13 = (uVar6 >> 0x1d & 1) != 0;
        cVar12 = (uVar6 >> 0x1e & 1) != 0;
        cVar11 = (int)uVar6 < 0;
      }
      iVar2 = 0;
      uVar10 = 0;
      uVar6 = in_cpsr;
      if (puVar7[0x78] != 0) {
        do {
          iVar4 = puVar7[0x77] + iVar2;
          bVar1 = cVar11 << 4 | cVar12 << 3 | cVar13 << 2 | cVar14 << 1 | in_Q;
          disableIRQinterrupts();
          *(uint *)(iVar4 + 0x40) = *(uint *)(iVar4 + 0x40) & 0xfffffffb;
          in_cpsr = uVar6 & 0xffffff00;
          in_Q = (uVar6 >> 0x1b & 1) != 0;
          netif_schedule_queue(iVar4,iVar9,(uint)bVar1 << 0x1b);
          uVar6 = puVar7[0x78];
          uVar10 = uVar10 + 1;
          iVar2 = iVar2 + 0x78;
          cVar13 = uVar6 <= uVar10;
          cVar14 = SBORROW4(uVar10,uVar6);
          cVar11 = (int)(uVar10 - uVar6) < 0;
          cVar12 = uVar10 == uVar6;
          iVar9 = extraout_r1;
          uVar6 = in_cpsr;
        } while (!(bool)cVar13);
      }
      __local_bh_enable_ip(0xc063e0ae,0x200);
      puVar5 = (uint *)*puVar7;
      bVar8 = bVar8 | *(byte *)((int)puVar7 + 0x265) ^ 1;
      puVar7 = puVar5;
    } while (param_1 != puVar5);
    if (bVar8 != 0) {
      synchronize_net();
    }
    puVar7 = (uint *)*param_1;
    if (param_1 != puVar7) {
      do {
        uVar6 = puVar7[0x78];
        while (uVar6 != 0) {
          iVar9 = 0;
          uVar6 = 0;
          while( true ) {
            iVar2 = *(int *)(puVar7[0x77] + iVar9 + 8);
            *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
                 *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
            if (*(int *)(iVar2 + 100) << 0x1f < 0) break;
            uVar10 = *(uint *)(iVar2 + 0x7c);
            __local_bh_enable_ip(0xc063e0f8,0x200);
            if ((uVar10 & 1) != 0) goto LAB_c063e13c;
            uVar6 = uVar6 + 1;
            iVar9 = iVar9 + 0x78;
            if (puVar7[0x78] <= uVar6) goto LAB_c063e148;
          }
          __local_bh_enable_ip(0xc063e0f8,0x200);
LAB_c063e13c:
          yield();
          uVar6 = puVar7[0x78];
        }
LAB_c063e148:
        puVar7 = (uint *)*puVar7;
      } while (param_1 != puVar7);
    }
  }
  return;
}
