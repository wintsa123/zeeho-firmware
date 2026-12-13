// 功能：功能未能确认；串口的移除路径（uart_remove_one_port），调用 software_udf、mutex_lock、dev_alert。
// 名称：uart_remove_one_port
// 地址：0xc056618c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 uart_remove_one_port(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [20];

  iVar4 = *(int *)(param_2 + 0xb4) * 200 + *(int *)(param_1 + 0x1c);
  if ((*(uint *)(((uint)auStack_30 & 0xffffe000) + 4) & 0x1fff00) != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)software_udf(2,0xc05662de);
    (*pcVar3)();
  }
  iVar6 = iVar4 + 0x7c;
  mutex_lock(&DAT_c0820b90);
  mutex_lock(iVar6);
  iVar7 = *(int *)(iVar4 + 0xc4);
  if (param_2 != iVar7) {
    dev_alert(*(undefined4 *)(param_2 + 0xc4),"Removing wrong port: %p != %p\n",iVar7,param_2);
  }
  if (iVar7 == 0) {
    uVar5 = 0xffffffea;
    mutex_unlock(iVar6);
  }
  else {
    *(uint *)(param_2 + 0x94) = *(uint *)(param_2 + 0x94) | 0x40000000;
    mutex_unlock(iVar6);
    tty_unregister_device(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0xb4));
    iVar7 = tty_port_tty_get(iVar4);
    if (iVar7 != 0) {
      tty_vhangup(*(undefined4 *)(iVar4 + 0x4c));
      tty_kref_put(iVar7);
    }
    if ((*(int *)(param_2 + 0x88) != 0) &&
       ((int)*(short *)(*(int *)(param_2 + 0x88) + 0x2a) == *(int *)(param_2 + 0xb4))) {
      unregister_console();
    }
    if ((*(int *)(param_2 + 0xa8) != 0) &&
       (pcVar3 = *(code **)(*(int *)(param_2 + 0xac) + 0x48), pcVar3 != (code *)0x0)) {
      (*pcVar3)(param_2);
    }
    kfree(*(undefined4 *)(param_2 + 0xd4));
    *(undefined4 *)(param_2 + 0xa8) = 0;
    mutex_lock(iVar6);
    piVar2 = (int *)(iVar4 + 0xb8);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    if (iVar7 + -1 < 0) {
      warn_slowpath_null("drivers/tty/serial/serial_core.c",0xb5f);
    }
    if (*(int *)(iVar4 + 0xb8) != 0) {
      init_wait_entry(auStack_2c,0);
      while (prepare_to_wait_event(iVar4 + 0xbc,auStack_2c,2), *(int *)(iVar4 + 0xb8) != 0) {
        schedule();
      }
      finish_wait(iVar4 + 0xbc,auStack_2c);
    }
    *(undefined4 *)(iVar4 + 0xc4) = 0;
    uVar5 = 0;
    mutex_unlock(iVar6);
  }
  mutex_unlock(&DAT_c0820b90);
  return uVar5;
}
