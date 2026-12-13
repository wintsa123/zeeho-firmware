// 功能：功能未能确认；串口的添加路径（uart_add_one_port），调用 software_udf、mutex_lock、__init_waitqueue_head。
// 名称：uart_add_one_port
// 地址：0xc0565e48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 uart_add_one_port(int param_1,ulong *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  byte bVar6;
  uint uVar7;
  code *pcVar8;
  ulong uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  char *pcVar12;
  bool bVar13;
  undefined1 auStackY_110 [128];
  char acStack_68 [68];

  if ((*(uint *)(((uint)(auStackY_110 + 0x80) & 0xffffe000) + 4) & 0x1fff00) != 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)software_udf(2,0xc0565fc4);
    (*pcVar8)();
  }
  if (*(uint *)(param_1 + 0x14) <= param_2[0x2d]) {
    return 0xffffffea;
  }
  uVar9 = param_2[0x2d] * 200 + *(int *)(param_1 + 0x1c);
  mutex_lock(&DAT_c0820b90);
  mutex_lock(uVar9 + 0x7c);
  if (*(int *)(uVar9 + 0xc4) != 0) {
    uVar10 = 0xffffffea;
    goto LAB_c0565ea2;
  }
  *(undefined4 *)(uVar9 + 0xb8) = 1;
  __init_waitqueue_head(uVar9 + 0xbc,"&state->remove_wait",0xc0848e94);
  *(ulong **)(uVar9 + 0xc4) = param_2;
  param_2[0x16] = uVar9;
  *(undefined4 *)(uVar9 + 0xa8) = 4;
  param_2[0x22] = *(ulong *)(param_1 + 0x18);
  param_2[0x2e] = *(int *)(*(int *)(param_1 + 0x20) + 0x20) + param_2[0x2d];
  tty_port_link_device(uVar9,*(undefined4 *)(param_1 + 0x20));
  if (((*param_2 == 0) && (param_2[0x2f] == 0)) && (param_2[1] == 0)) {
LAB_c0565f22:
    uVar1 = param_2[0x22];
    if (uVar1 == 0) goto LAB_c0565f38;
    uVar5 = param_2[0x2d];
LAB_c0565f2c:
    if ((int)*(short *)(uVar1 + 0x2a) != uVar5) goto LAB_c0565f38;
    bVar6 = 1;
  }
  else {
    uVar7 = param_2[0x25];
    uVar4 = 0;
    if ((uVar7 & 0x80) != 0) {
      uVar4 = 2;
    }
    if ((int)(uVar7 << 3) < 0) {
      bVar13 = (uVar7 & 0x8000000) == 0;
      if (bVar13) {
        param_2[0x2a] = 0;
      }
      if (bVar13) {
        uVar4 = uVar4 | 1;
      }
      (**(code **)(param_2[0x2b] + 0x50))(param_2,uVar4);
    }
    if (param_2[0x2a] == 0) goto LAB_c0565f22;
    uVar4 = (uint)*(byte *)((int)param_2 + 0x4e);
    if (uVar4 == 1) {
      snprintf(acStack_68,0x40,"I/O 0x%lx offset 0x%x",*param_2,(uint)(byte)param_2[0x32]);
    }
    else if (uVar4 < 2) {
      snprintf(acStack_68,0x40,"I/O 0x%lx",*param_2);
    }
    else if (uVar4 - 2 < 6) {
      snprintf(acStack_68,0x40,"MMIO 0x%llx",(ulonglong)param_2[0x2f]);
    }
    else {
      strlcpy(acStack_68,"*unknown*",0x40);
    }
    uVar1 = param_2[0x31];
    if (uVar1 == 0) {
      puVar11 = &DAT_c07556d8;
      pcVar12 = "";
    }
    else {
      puVar11 = *(undefined1 **)(uVar1 + 0x2c);
      if (puVar11 == (undefined1 *)0x0) {
        puVar11 = *(undefined1 **)(uVar1 + 8);
        pcVar12 = ": ";
      }
      else {
        pcVar12 = ": ";
      }
    }
    uVar10 = *(undefined4 *)(param_1 + 8);
    if (*(code **)(param_2[0x2b] + 0x44) != (code *)0x0) {
      (**(code **)(param_2[0x2b] + 0x44))(param_2);
    }
    printk(&DAT_c07651ac,puVar11,pcVar12,uVar10);
    if (*(int *)(uVar9 + 0xa8) != 0) {
      iVar3 = *(int *)(uVar9 + 0xc4);
      if ((iVar3 != 0) &&
         (pcVar8 = *(code **)(*(int *)(iVar3 + 0xac) + 0x40), pcVar8 != (code *)0x0)) {
        (*pcVar8)(iVar3,0);
      }
      *(undefined4 *)(uVar9 + 0xa8) = 0;
    }
    disableIRQinterrupts();
    (**(code **)(param_2[0x2b] + 4))(param_2,param_2[0x28] & 2);
    uVar1 = param_2[0x22];
    if (uVar1 != 0) {
      if (-1 < (int)((uint)*(ushort *)(uVar1 + 0x28) << 0x1d)) {
        register_console();
        uVar1 = param_2[0x22];
        if (uVar1 == 0) goto LAB_c05660d4;
      }
      uVar5 = param_2[0x2d];
      if (((int)*(short *)(uVar1 + 0x2a) != uVar5) && (*(int *)(uVar9 + 0xa8) != 3))
      goto LAB_c05660de;
      goto LAB_c0565f2c;
    }
LAB_c05660d4:
    if (*(int *)(uVar9 + 0xa8) != 3) {
LAB_c05660de:
      iVar3 = *(int *)(uVar9 + 0xc4);
      if ((iVar3 != 0) &&
         (pcVar8 = *(code **)(*(int *)(iVar3 + 0xac) + 0x40), pcVar8 != (code *)0x0)) {
        (*pcVar8)(iVar3,3);
      }
      *(undefined4 *)(uVar9 + 0xa8) = 3;
      goto LAB_c0565f22;
    }
LAB_c0565f38:
    bVar6 = 0;
  }
  *(byte *)(uVar9 + 0x78) = *(byte *)(uVar9 + 0x78) & 0xfe | bVar6;
  if (param_2[0x34] == 0) {
    uVar10 = 8;
  }
  else {
    uVar10 = 0xc;
  }
  puVar2 = (undefined4 *)__kmalloc(uVar10,0x24080c0);
  param_2[0x35] = (ulong)puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    uVar10 = 0xfffffff4;
  }
  else {
    uVar1 = param_2[0x34];
    *puVar2 = &DAT_c06ed7c8;
    if (uVar1 != 0) {
      puVar2[1] = uVar1;
    }
    uVar4 = tty_port_register_device_attr
                      (uVar9,*(undefined4 *)(param_1 + 0x20),param_2[0x2d],param_2[0x31]);
    if (uVar4 < 0xfffff001) {
      *(byte *)(uVar4 + 0x54) = *(byte *)(uVar4 + 0x54) | 1;
    }
    else {
      dev_err(param_2[0x31],"Cannot register tty device on line %d\n",param_2[0x2d]);
    }
    uVar10 = 0;
    param_2[0x25] = param_2[0x25] & 0xbfffffff;
  }
LAB_c0565ea2:
  mutex_unlock(uVar9 + 0x7c);
  mutex_unlock(&DAT_c0820b90);
  return uVar10;
}
