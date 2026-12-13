// 功能：功能未能确认；终端的等待路径（tty_wait_until_sent），调用 init_wait_entry、prepare_to_wait_event、schedule_timeout。
// 名称：tty_wait_until_sent
// 地址：0xc0556d10
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_wait_until_sent(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined1 auStack_2c [24];

  iVar3 = *(int *)(param_1 + 0x10);
  if (param_2 == 0) {
    if (*(code **)(iVar3 + 0x2c) == (code *)0x0) goto LAB_c0556d80;
    iVar3 = (**(code **)(iVar3 + 0x2c))();
    param_2 = 0x7fffffff;
    if (iVar3 != 0) goto LAB_c0556d2c;
  }
  else {
    iVar2 = param_2;
    if ((*(code **)(iVar3 + 0x2c) != (code *)0x0) &&
       (iVar3 = (**(code **)(iVar3 + 0x2c))(), iVar3 != 0)) {
LAB_c0556d2c:
      iVar3 = param_1 + 0x144;
      init_wait_entry(auStack_2c,0);
      while( true ) {
        iVar2 = prepare_to_wait_event(iVar3,auStack_2c,1);
        pcVar4 = *(code **)(*(int *)(param_1 + 0x10) + 0x2c);
        if (pcVar4 == (code *)0x0) break;
        iVar1 = (*pcVar4)(param_1);
        if (iVar1 == 0 && param_2 == 0) goto LAB_c0556d74;
        if (param_2 == 0 || iVar1 == 0) goto LAB_c0556da8;
        if (iVar2 != 0) goto joined_r0xc0556d9a;
        param_2 = schedule_timeout(param_2);
      }
      if (param_2 == 0) {
LAB_c0556d74:
        finish_wait(iVar3,auStack_2c);
        iVar3 = *(int *)(param_1 + 0x10);
        param_2 = 1;
        goto LAB_c0556d80;
      }
LAB_c0556da8:
      finish_wait(iVar3,auStack_2c);
      iVar2 = param_2;
    }
joined_r0xc0556d9a:
    param_2 = iVar2;
    if (param_2 < 1) {
      return;
    }
    if (param_2 != 0x7fffffff) {
      iVar3 = *(int *)(param_1 + 0x10);
      goto LAB_c0556d80;
    }
  }
  iVar3 = *(int *)(param_1 + 0x10);
  param_2 = 0;
LAB_c0556d80:
  if (*(code **)(iVar3 + 0x5c) != (code *)0x0) {
    (**(code **)(iVar3 + 0x5c))(param_1,param_2);
  }
  return;
}
