// 功能：功能未能确认；串口的恢复路径（uart_resume_port），调用 mutex_lock、device_find_child、irq_set_irq_wake。
// 名称：uart_resume_port
// 地址：0xc0564f1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 uart_resume_port(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar4 = *(int *)(param_2 + 0xb4) * 200 + *(int *)(param_1 + 0x1c);
  iVar5 = iVar4 + 0x7c;
  iStack_4c = param_2;
  iStack_48 = param_1;
  mutex_lock(iVar5);
  iVar1 = device_find_child(*(undefined4 *)(param_2 + 0xc4),&iStack_4c,0xc0564041);
  if ((*(char *)(param_2 + 0xc9) == '\0') && ((~*(ushort *)(iVar1 + 0x54) & 0x101) == 0)) {
    if (*(char *)(param_2 + 0xca) != '\0') {
      irq_set_irq_wake(*(undefined4 *)(param_2 + 0x3c));
      *(undefined1 *)(param_2 + 0xca) = 0;
    }
    put_device(iVar1);
    mutex_unlock(iVar5);
    return 0;
  }
  put_device(iVar1);
  *(undefined1 *)(param_2 + 0xc9) = 0;
  if ((*(int *)(param_2 + 0x88) != 0) &&
     ((int)*(short *)(*(int *)(param_2 + 0x88) + 0x2a) == *(int *)(param_2 + 0xb4))) {
    __memzero(&uStack_44,0x2c);
    iVar1 = *(int *)(iVar4 + 0x4c);
    iStack_3c = *(int *)(*(int *)(param_2 + 0x88) + 0x2c);
    if (iVar1 != 0 && iStack_3c == 0) {
      uStack_44 = *(undefined4 *)(iVar1 + 0x70);
      uStack_40 = *(undefined4 *)(iVar1 + 0x74);
      iStack_3c = *(int *)(iVar1 + 0x78);
      uStack_38 = *(undefined4 *)(iVar1 + 0x7c);
      uStack_34 = *(undefined4 *)(iVar1 + 0x80);
      uStack_30 = *(undefined4 *)(iVar1 + 0x84);
      uStack_2c = *(undefined4 *)(iVar1 + 0x88);
      uStack_28 = *(undefined4 *)(iVar1 + 0x8c);
      uStack_24 = *(undefined4 *)(iVar1 + 0x90);
      uStack_20 = *(undefined4 *)(iVar1 + 0x94);
      uStack_1c = *(undefined4 *)(iVar1 + 0x98);
    }
    if ((DAT_c080a5a4 != '\0') && (*(int *)(iVar4 + 0xa8) != 0)) {
      iVar1 = *(int *)(iVar4 + 0xc4);
      if ((iVar1 != 0) &&
         (pcVar3 = *(code **)(*(int *)(iVar1 + 0xac) + 0x40), pcVar3 != (code *)0x0)) {
        (*pcVar3)(iVar1,0);
      }
      *(undefined4 *)(iVar4 + 0xa8) = 0;
    }
    (**(code **)(*(int *)(param_2 + 0xac) + 0x38))(param_2,&uStack_44,0);
    if (DAT_c080a5a4 != '\0') {
      console_start(*(undefined4 *)(param_2 + 0x88));
    }
  }
  if (*(int *)(iVar4 + 0x74) << 0x1e < 0) {
    iVar1 = *(int *)(param_2 + 0xac);
    if (*(int *)(iVar4 + 0xa8) != 0) {
      iVar2 = *(int *)(iVar4 + 0xc4);
      if ((iVar2 != 0) &&
         (pcVar3 = *(code **)(*(int *)(iVar2 + 0xac) + 0x40), pcVar3 != (code *)0x0)) {
        (*pcVar3)(iVar2,0);
      }
      *(undefined4 *)(iVar4 + 0xa8) = 0;
    }
    disableIRQinterrupts();
    (**(code **)(iVar1 + 4))(param_2,0);
    enableIRQinterrupts();
    if (((DAT_c080a5a4 != '\0') || (*(int *)(param_2 + 0x88) == 0)) ||
       ((int)*(short *)(*(int *)(param_2 + 0x88) + 0x2a) != *(int *)(param_2 + 0xb4))) {
      iVar6 = *(int *)(iVar4 + 0x4c);
      iVar2 = (**(code **)(iVar1 + 0x2c))(param_2);
      if (iVar2 == 0) {
        if (iVar6 != 0) {
          uart_change_speed(iVar6,iVar4,0);
        }
        disableIRQinterrupts();
        (**(code **)(iVar1 + 4))(param_2,*(undefined4 *)(param_2 + 0xa0));
        (**(code **)(iVar1 + 0x10))(param_2);
        enableIRQinterrupts();
        disableIRQinterrupts();
        *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
      }
      else {
        uart_shutdown(iVar6,iVar4);
      }
    }
    disableIRQinterrupts();
    *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) & 0xfffffffd;
  }
  mutex_unlock(iVar5);
  return 0;
}
