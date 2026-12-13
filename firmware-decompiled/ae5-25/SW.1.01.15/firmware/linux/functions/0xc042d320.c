// 功能：显示 workqueue_state。
// 名称：show_workqueue_state
// 地址：0xc042d320
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc042d4d2) */
/* WARNING: Removing unreachable block (ram,0xc042d482) */
/* WARNING: Removing unreachable block (ram,0xc042d4be) */

void show_workqueue_state(void)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  int aiStack_2c [2];

  printk(&DAT_c074e000);
  if ((undefined4 **)DAT_c0808b18 != &DAT_c0808b18) {
    puVar8 = DAT_c0808b18;
    do {
      puVar11 = puVar8 + -2;
      puVar6 = (undefined4 *)*puVar11;
      if (puVar11 != puVar6) {
LAB_c042d364:
        if ((puVar6[-4] == 0) && (puVar6 + -2 == (undefined4 *)puVar6[-2])) goto code_r0xc042d374;
        printk(&DAT_c074e030,puVar8 + 0x15,puVar8[0x1e]);
        for (puVar6 = (undefined4 *)*puVar11; piVar15 = puVar6 + -0x18, puVar11 != puVar6;
            puVar6 = (undefined4 *)*puVar6) {
          disableIRQinterrupts();
          if ((puVar6[-4] != 0) || (puVar6 + -2 != (undefined4 *)puVar6[-2])) {
            iVar1 = *piVar15;
            printk(&DAT_c074e04c,*(undefined4 *)(iVar1 + 8));
            pr_cont_pool_info(iVar1);
            pcVar4 = " MAYDAY";
            if (puVar6 + 2 == (undefined4 *)puVar6[2]) {
              pcVar4 = "";
            }
            printk(&DAT_c074e058,puVar6[-4],puVar6[-3],puVar6[-0x14],pcVar4);
            uVar2 = 0;
            piVar12 = (int *)(iVar1 + 0x5c);
            do {
              piVar9 = (int *)*piVar12;
              if (piVar9 != (int *)0x0) {
LAB_c042d48a:
                if (piVar15 != (int *)piVar9[4]) goto LAB_c042d606;
                printk(&DAT_c074e0e4);
                bVar3 = false;
                piVar12 = (int *)(iVar1 + 0x5c);
                do {
                  piVar9 = piVar12 + 1;
                  for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12)
                  {
                    if (piVar15 == (int *)piVar12[4]) {
                      pcVar4 = ",";
                      if (!bVar3) {
                        pcVar4 = "";
                      }
                      pcVar7 = "(RESCUER)";
                      if (piVar12 != (int *)*(int *)(puVar6[-0x17] + 0x44)) {
                        pcVar7 = "";
                      }
                      printk(&DAT_c074e078,pcVar4,*(undefined4 *)(piVar12[8] + 0x1e8),pcVar7,
                             piVar12[3]);
                      for (piVar5 = (int *)piVar12[6]; piVar5 != piVar12 + 6;
                          piVar5 = (int *)*piVar5) {
                        pr_cont_work(0,piVar5 + -1);
                      }
                      bVar3 = true;
                    }
                  }
                  piVar12 = piVar9;
                } while ((int *)(iVar1 + 0x15c) != piVar9);
                printk(&DAT_c07495f4);
                break;
              }
LAB_c042d60e:
              uVar2 = uVar2 + 1;
              piVar12 = piVar12 + 1;
            } while (uVar2 < 0x40);
            puVar14 = (undefined4 *)(iVar1 + 0x14);
            puVar10 = (undefined4 *)*puVar14;
LAB_c042d58e:
            if (puVar14 != puVar10) {
              piVar12 = (int *)0x0;
              if ((puVar10[-1] & 4) != 0) {
                piVar12 = (int *)(puVar10[-1] & 0xffffff00);
              }
              if (piVar15 != piVar12) goto LAB_c042d618;
              printk(&DAT_c074e0d4);
              uVar2 = 0;
              for (puVar10 = *(undefined4 **)(iVar1 + 0x14); puVar13 = puVar10 + -1,
                  puVar14 != puVar10; puVar10 = (undefined4 *)*puVar10) {
                piVar12 = (int *)0x0;
                if ((*puVar13 & 4) != 0) {
                  piVar12 = (int *)(*puVar13 & 0xffffff00);
                }
                if (piVar15 == piVar12) {
                  pr_cont_work(uVar2,puVar13);
                  uVar2 = ((*puVar13 ^ 8) & 0xf) >> 3;
                }
              }
              printk(&DAT_c07495f4);
            }
            if (puVar6 + -2 != (undefined4 *)puVar6[-2]) {
              printk(&DAT_c074e088);
              uVar2 = 0;
              for (puVar14 = (undefined4 *)puVar6[-2]; puVar6 + -2 != puVar14;
                  puVar14 = (undefined4 *)*puVar14) {
                pr_cont_work(uVar2,puVar14 + -1);
                uVar2 = ((puVar14[-1] ^ 8) & 0xf) >> 3;
              }
              printk(&DAT_c07495f4);
            }
          }
        }
      }
LAB_c042d37e:
      puVar8 = (undefined4 *)*puVar8;
    } while ((undefined4 **)puVar8 != &DAT_c0808b18);
  }
  aiStack_2c[0] = 0;
  while (iVar1 = idr_get_next(&DAT_c0838384,aiStack_2c), iVar1 != 0) {
    disableIRQinterrupts();
    if (*(int *)(iVar1 + 0x1c) != *(int *)(iVar1 + 0x20)) {
      printk(&DAT_c074e098,*(undefined4 *)(iVar1 + 8));
      pr_cont_pool_info(iVar1);
      uVar2 = jiffies_to_msecs(-30000 - *(int *)(iVar1 + 0x10));
      printk(&DAT_c074e0a4,uVar2 / 1000,*(undefined4 *)(iVar1 + 0x1c));
      if (*(int *)(iVar1 + 0x15c) != 0) {
        printk(&DAT_c074e0bc,*(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x15c) + 0x20) + 0x1e8));
      }
      bVar3 = true;
      for (puVar8 = *(undefined4 **)(iVar1 + 0x24); puVar8 != (undefined4 *)(iVar1 + 0x24);
          puVar8 = (undefined4 *)*puVar8) {
        if (bVar3) {
          pcVar4 = "idle: ";
        }
        else {
          pcVar4 = "";
        }
        printk(&DAT_c074e0cc,pcVar4,*(undefined4 *)(puVar8[8] + 0x1e8));
        bVar3 = false;
      }
      printk(&DAT_c07495f4);
    }
    aiStack_2c[0] = aiStack_2c[0] + 1;
  }
  return;
code_r0xc042d374:
  puVar6 = (undefined4 *)*puVar6;
  if (puVar11 == puVar6) goto LAB_c042d37e;
  goto LAB_c042d364;
LAB_c042d606:
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) goto LAB_c042d60e;
  goto LAB_c042d48a;
LAB_c042d618:
  puVar10 = (undefined4 *)*puVar10;
  goto LAB_c042d58e;
}
