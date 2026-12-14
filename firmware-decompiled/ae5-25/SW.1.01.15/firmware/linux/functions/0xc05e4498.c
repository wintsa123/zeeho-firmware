// 功能：清空 PS/2 设备输入缓冲：加锁后等待并读取所有残留字节，直到设备应答耗尽或超时。
// 名称：ps2_drain
// 地址：0xc05e4498
// 组件：Linux
// 反编译器：Ghidra 12.2

void ps2_drain(int *param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 auStack_2c [24];

  if (param_2 < 9) {
    uVar3 = (undefined1)param_2;
    piVar1 = *(int **)(*param_1 + 0x248);
  }
  else {
    uVar3 = 8;
    warn_slowpath_null("drivers/input/serio/libps2.c",0x51);
    piVar1 = *(int **)(*param_1 + 0x248);
  }
  if (piVar1 == (int *)0x0) {
    piVar1 = param_1 + 1;
  }
  mutex_lock(piVar1);
  disableIRQinterrupts();
  *(undefined1 *)(param_1 + 9) = uVar3;
  param_1[6] = 2;
  enableIRQinterrupts();
  iVar2 = __msecs_to_jiffies(param_3);
  if (((param_1[6] & 2U) != 0 || iVar2 != 0) && (iVar2 != 0 && (param_1[6] & 2U) != 0)) {
    iVar2 = __msecs_to_jiffies(param_3);
    init_wait_entry(auStack_2c,0);
    while( true ) {
      prepare_to_wait_event(param_1 + 4,auStack_2c,2);
      if (((param_1[6] & 2U) == 0 && iVar2 == 0) || (iVar2 == 0 || (param_1[6] & 2U) == 0)) break;
      iVar2 = schedule_timeout(iVar2);
    }
    finish_wait(param_1 + 4,auStack_2c);
  }
  if (*(int *)(*param_1 + 0x248) == 0) {
    mutex_unlock(param_1 + 1);
    return;
  }
  mutex_unlock();
  return;
}
