// 功能：注册 gpio_chip：分配芯片私有结构并申请 GPIO 编号（ida_simple_get，设备名 gpiochip%d），初始化 device 与 gpio_desc 数组（ngpio*16 字节），对 ngpio 为 0 的芯片直接报错返回；按编号有序插入全局链表并检测编号区间重叠（重叠返回 -EBUSY），逐线填充 desc->chip 并调用芯片回调设置初始方向；检查 GPIO 名称冲突并 dev_warn 告警，把名称表复制到各描述符；启用 sysfs 时调用 gpiochip_setup_dev 注册字符设备，失败时释放 hog、摘链并释放内存，成功返回 0。
// 名称：gpiochip_add_data
// 地址：0xc0546408
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int gpiochip_add_data(int *param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int **ppiVar5;
  int extraout_r1;
  char *pcVar6;
  int extraout_r1_00;
  int **ppiVar7;
  int **ppiVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  byte bVar20;
  uint in_cpsr;

  uVar14 = param_1[0x10];
  piVar4 = (int *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (piVar4 == (int *)0x0) {
    return -0xc;
  }
  iVar11 = param_1[2];
  piVar4[0x61] = (int)param_1;
  param_1[1] = (int)piVar4;
  piVar4[0x12] = (int)&DAT_c081d258;
  if (iVar11 != 0) {
    piVar4[2] = iVar11;
    piVar4[0x40] = *(int *)(iVar11 + 0xf8);
  }
  iVar11 = ida_simple_get(0xc0848114,0,0,0x24000c0);
  *piVar4 = iVar11;
  if (iVar11 < 0) goto LAB_c05465b2;
  piVar10 = piVar4 + 2;
  dev_set_name(piVar10,"gpiochip%d",iVar11);
  device_initialize(piVar10);
  iVar11 = param_1[2];
  piVar4[0x15] = (int)piVar4;
  if ((iVar11 == 0) || (iVar11 = *(int *)(iVar11 + 0x44), iVar11 == 0)) {
    piVar4[0x60] = param_1[3];
  }
  else {
    piVar4[0x60] = *(int *)(iVar11 + 8);
  }
  iVar11 = __kmalloc((uint)*(ushort *)(param_1 + 0x11) << 4,0x24080c0);
  piVar4[0x62] = iVar11;
  if (iVar11 != 0) {
    if ((short)param_1[0x11] == 0) {
      iVar11 = -0x16;
      dev_err(param_1[1] + 8,"(%s): tried to insert a GPIO chip with zero lines\n",*param_1);
    }
    else {
      if (*param_1 == 0) {
        iVar11 = kstrdup("unknown",0x24000c0);
        piVar4[0x65] = iVar11;
      }
      else {
        iVar11 = kstrdup(*param_1,0x24000c0);
        piVar4[0x65] = iVar11;
      }
      if (iVar11 != 0) {
        iVar11 = param_1[0x11];
        piVar4[0x66] = param_2;
        *(short *)(piVar4 + 100) = (short)iVar11;
        disableIRQinterrupts();
        if (-1 < (int)uVar14) {
LAB_c0546500:
          piVar2 = DAT_c081d250;
          piVar4[99] = uVar14;
          piVar3 = DAT_c081d254;
          if ((int **)piVar2 == &DAT_c081d250) {
            piVar4[0x67] = (int)&DAT_c081d250;
            piVar10 = piVar4 + 0x67;
            piVar4[0x68] = (int)DAT_c081d254;
            DAT_c081d254 = piVar10;
            *piVar3 = (int)(piVar4 + 0x67);
          }
          else if (DAT_c081d250[-4] < (int)(*(ushort *)(piVar4 + 100) + uVar14)) {
            if ((int)uVar14 < (int)(DAT_c081d254[-4] + (uint)*(ushort *)(DAT_c081d254 + -3))) {
              ppiVar7 = (int **)*DAT_c081d250;
              if (((int **)DAT_c081d250 != &DAT_c081d250) &&
                 (ppiVar5 = (int **)DAT_c081d250, ppiVar7 != &DAT_c081d250)) {
                do {
                  if (((int)((uint)*(ushort *)(ppiVar5 + -3) + (int)ppiVar5[-4]) <= (int)uVar14) &&
                     ((int)(*(ushort *)(piVar4 + 100) + uVar14) <= (int)ppiVar7[-4])) {
                    piVar10 = *ppiVar5;
                    piVar10[1] = (int)(piVar4 + 0x67);
                    piVar4[0x67] = (int)piVar10;
                    piVar4[0x68] = (int)ppiVar5;
                    *ppiVar5 = piVar4 + 0x67;
                    goto LAB_c0546662;
                  }
                  ppiVar8 = (int **)*ppiVar7;
                } while ((ppiVar7 != &DAT_c081d250) &&
                        (ppiVar5 = ppiVar7, ppiVar7 = ppiVar8, ppiVar8 != &DAT_c081d250));
              }
              dev_err(piVar10,"GPIO integer space overlap, cannot add chip\n");
              iVar11 = -0x10;
              iVar13 = extraout_r1;
              goto LAB_c0546592;
            }
            piVar4[0x67] = (int)&DAT_c081d250;
            piVar4[0x68] = (int)DAT_c081d254;
            piVar10 = piVar4 + 0x67;
            *DAT_c081d254 = (int)(piVar4 + 0x67);
            DAT_c081d254 = piVar10;
          }
          else {
            DAT_c081d250[1] = (int)(piVar4 + 0x67);
            piVar10 = piVar4 + 0x67;
            piVar4[0x67] = (int)DAT_c081d250;
            DAT_c081d250 = piVar10;
            piVar4[0x68] = (int)&DAT_c081d250;
          }
LAB_c0546662:
          uVar14 = in_cpsr & 0xffffff00;
          bVar20 = (in_cpsr >> 0x1b & 1) != 0;
          uVar15 = 0;
          if ((short)param_1[0x11] != 0) {
            do {
              while( true ) {
                iVar11 = piVar4[0x62] + uVar15 * 0x10;
                *(int **)(piVar4[0x62] + uVar15 * 0x10) = piVar4;
                if ((code *)param_1[6] == (code *)0x0) break;
                iVar13 = (*(code *)param_1[6])(param_1,uVar15);
                if (iVar13 == 0) {
LAB_c0546684:
                  disableIRQinterrupts();
                  *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) | 2;
                  bVar20 = (uVar14 >> 0x1b & 1) != 0;
                  uVar14 = uVar14 & 0xffffff00;
                }
                uVar12 = (uint)*(ushort *)(param_1 + 0x11);
                uVar15 = uVar15 + 1;
                if (uVar12 <= uVar15) goto LAB_c05466ca;
              }
              if (param_1[7] == 0) goto LAB_c0546684;
              uVar12 = (uint)*(ushort *)(param_1 + 0x11);
              uVar15 = uVar15 + 1;
            } while (uVar15 < uVar12);
LAB_c05466ca:
            iVar11 = param_1[0x12];
            if ((iVar11 != 0) && (uVar12 != 0)) {
              iVar13 = param_1[1];
              uVar15 = 0;
              do {
                pcVar6 = *(char **)(iVar11 + uVar15 * 4);
                disableIRQinterrupts();
                ppiVar7 = (int **)DAT_c081d250;
                if ((int **)DAT_c081d250 != &DAT_c081d250) {
                  do {
                    uVar1 = *(ushort *)(ppiVar7 + -3);
                    if (uVar1 != 0) {
                      piVar10 = ppiVar7[-5];
                      uVar12 = 0;
                      do {
                        uVar12 = uVar12 + 1;
                        if (((char *)piVar10[3] != (char *)0x0 && pcVar6 != (char *)0x0) &&
                           (iVar11 = strcmp((char *)piVar10[3],pcVar6), iVar11 == 0)) {
                          uVar12 = uVar14 & 0xffffff00;
                          bVar20 = (uVar14 >> 0x1b & 1) != 0;
                          if (piVar10 != (int *)0x0) {
                            dev_warn(iVar13 + 8,"Detected name collision for GPIO name \'%s\'\n",
                                     *(undefined4 *)(param_1[0x12] + uVar15 * 4));
                          }
                          goto LAB_c0546764;
                        }
                        piVar10 = piVar10 + 4;
                      } while (uVar12 != uVar1);
                    }
                    ppiVar7 = (int **)*ppiVar7;
                  } while (ppiVar7 != &DAT_c081d250);
                }
                uVar12 = uVar14 & 0xffffff00;
                bVar20 = (uVar14 >> 0x1b & 1) != 0;
LAB_c0546764:
                uVar15 = uVar15 + 1;
                if (uVar15 == *(ushort *)(param_1 + 0x11)) goto LAB_c0546774;
                iVar11 = param_1[0x12];
                uVar14 = uVar12;
              } while( true );
            }
          }
          goto LAB_c054679c;
        }
        uVar14 = 0x200 - *(ushort *)(param_1 + 0x11);
        ppiVar7 = (int **)DAT_c081d254;
        if ((int **)DAT_c081d254 != &DAT_c081d250) {
          do {
            ppiVar5 = ppiVar7 + -4;
            if ((int)((uint)*(ushort *)(ppiVar7 + -3) + (int)*ppiVar5) <= (int)uVar14) break;
            ppiVar7 = (int **)ppiVar7[1];
            uVar14 = (int)*ppiVar5 - (uint)*(ushort *)(param_1 + 0x11);
          } while (ppiVar7 != &DAT_c081d250);
        }
        if (uVar14 < 0x200) {
          param_1[0x10] = uVar14;
          goto LAB_c0546500;
        }
        printk(&DAT_c07627f8,"gpiochip_find_base");
        iVar11 = -0x1c;
        iVar13 = extraout_r1_00;
        goto LAB_c0546592;
      }
      iVar11 = -0xc;
    }
    goto LAB_c054659a;
  }
  iVar11 = -0xc;
LAB_c05465a2:
  ida_simple_remove(0xc0848114,*piVar4);
LAB_c05465b2:
  pcVar6 = (char *)*param_1;
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "generic";
  }
  printk(&DAT_c0762874,"gpiochip_add_data",piVar4[99],
         piVar4[99] + -1 + (uint)*(ushort *)(piVar4 + 100),pcVar6);
  kfree(piVar4);
  return iVar11;
LAB_c0546774:
  if (uVar15 != 0) {
    uVar14 = 0;
    do {
      iVar11 = uVar14 * 4;
      iVar9 = uVar14 * 0x10;
      uVar14 = uVar14 + 1;
      *(undefined4 *)(*(int *)(iVar13 + 0x188) + iVar9 + 0xc) =
           *(undefined4 *)(param_1[0x12] + iVar11);
    } while (uVar14 != *(ushort *)(param_1 + 0x11));
  }
LAB_c054679c:
  if (DAT_c0848134 == '\0') {
    return 0;
  }
  iVar11 = gpiochip_setup_dev(piVar4);
  cVar18 = iVar11 < 0;
  cVar19 = iVar11 == 0;
  cVar16 = '\x01';
  cVar17 = '\0';
  if ((bool)cVar19) {
    return 0;
  }
  gpiochip_free_hogs(param_1);
  iVar13 = (uint)(byte)(cVar18 << 4 | cVar19 << 3 | cVar16 << 2 | cVar17 << 1 | bVar20) << 0x1b;
  disableIRQinterrupts();
  piVar10 = (int *)piVar4[0x68];
  iVar9 = piVar4[0x67];
  *(int **)(iVar9 + 4) = piVar10;
  *piVar10 = iVar9;
  piVar4[0x67] = 0x100;
  piVar4[0x68] = 0x200;
LAB_c0546592:
  kfree(piVar4[0x65],iVar13);
LAB_c054659a:
  kfree(piVar4[0x62]);
  goto LAB_c05465a2;
}
