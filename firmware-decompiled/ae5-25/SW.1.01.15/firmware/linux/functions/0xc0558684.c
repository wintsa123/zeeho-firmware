// 功能：关闭 tty_port：持 port->mutex，若已初始化且未挂断，清标志、拉低 DTR/RTS、调用 ops->shutdown 回调，唤醒 delta_msr_wait
// 名称：tty_port_shutdown
// 地址：0xc0558684
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_shutdown(int param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  char in_OV;
  byte in_Q;

  mutex_lock(param_1 + 0x7c);
  if ((*(byte *)(param_1 + 0x78) & 1) != 0) goto LAB_c05586c8;
  iVar1 = *(uint *)(param_1 + 0x74) << 0x1f;
  if (iVar1 >= 0) goto LAB_c05586c8;
  iVar1 = (uint)(byte)((iVar1 < 0) << 4 | (iVar1 == 0) << 3 |
                       ((*(uint *)(param_1 + 0x74) & 2) != 0) << 2 | in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfffffffe;
  if ((param_2 == 0) || (-1 < *(int *)(param_2 + 0x78) << 0x15)) {
LAB_c05586be:
    iVar2 = *(int *)(param_1 + 0x54);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x54);
    if (*(code **)(iVar2 + 4) != (code *)0x0) {
      (**(code **)(iVar2 + 4))(param_1,*(byte *)(param_1 + 0x78) & 1);
      iVar1 = extraout_r1;
      goto LAB_c05586be;
    }
  }
  if (*(code **)(iVar2 + 8) != (code *)0x0) {
    (**(code **)(iVar2 + 8))(param_1,iVar1);
  }
LAB_c05586c8:
  mutex_unlock(param_1 + 0x7c);
  return;
}
