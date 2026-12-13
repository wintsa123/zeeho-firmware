// 功能：功能未能确认；可见对 devm_request_threaded_irq、dev_err 的调用。
// 名称：sp_wd_probe
// 地址：0xc05f0604
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_wd_probe(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  byte in_Q;
  undefined8 uVar6;

  cVar4 = '\x01';
  cVar5 = '\0';
  if (_DAT_c084adc8 == 0) {
    iVar3 = param_1 + 0x10;
    uVar6 = devm_request_threaded_irq(iVar3,0xa0,0xc0616249,0,1,"sp_wd",param_1);
    iVar2 = (int)((ulonglong)uVar6 >> 0x20);
    iVar1 = (int)uVar6;
    if (iVar1 != 0) {
      dev_err(iVar3,"Failed to request irq, res=%d\n",iVar1);
      return iVar1;
    }
    _DAT_c084adc8 = 0x10;
    if (_DAT_c084adcc != 0) {
      iVar2 = (uint)(byte)(cVar4 << 2 | cVar5 << 1 | in_Q) << 0x1b;
      disableIRQinterrupts();
      DAT_c082c19c = DAT_c082c19c | 2;
    }
    DAT_c082c194 = &DAT_c084adc8;
    _DAT_f0800630 = 0x7482;
    DataSynchronizationBarrier(0xe);
    iVar2 = watchdog_register_device(&DAT_c082c148,iVar2);
    if (iVar2 != 0) {
      dev_err(iVar3,"Failed to register wdt device\n");
      kfree(_DAT_c084adc8);
      _DAT_c084adc8 = 0;
      return iVar2;
    }
    *(int *)(param_1 + 0x5c) = _DAT_c084adc8;
    iVar2 = 0;
  }
  else {
    iVar2 = -0x10;
    dev_err(param_1 + 0x10,"Device busy, only 1 spwd instance supported.\n");
  }
  return iVar2;
}
