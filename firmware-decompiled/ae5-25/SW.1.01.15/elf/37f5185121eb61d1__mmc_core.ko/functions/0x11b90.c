// 功能：实现 mmc_set_signal_voltage：执行同步、等待或加解锁操作；调用 memset、software_udf、printk、mmc_wait_for_cmd、_cond_resched，操作全局量 LAB_00011c74、LAB_00011c12，根据条件分支处理，读写参数对象字段。
// 名称：mmc_set_signal_voltage
// 地址：0x11b90
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_set_signal_voltage(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_3c;

  memset(&local_54,0,0x34);
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)software_udf(2,0x11cb2);
    (*pcVar3)();
  }
  iVar2 = *(int *)(param_1 + 0x144);
  if (param_2 == 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x1a3);
    *(undefined1 *)(param_1 + 0x1a3) = 0;
    if (*(code **)(iVar2 + 0x20) != (code *)0x0) {
      iVar2 = (**(code **)(iVar2 + 0x20))(param_1,param_1 + 0x198);
      if (iVar2 == 0) {
        return 0;
      }
      *(undefined1 *)(param_1 + 0x1a3) = uVar1;
      return iVar2;
    }
LAB_00011c74:
    iVar2 = 0;
  }
  else {
    if (*(int *)(iVar2 + 0x20) == 0) {
      return -1;
    }
    if (*(int *)(iVar2 + 0x24) == 0) {
      iVar2 = *(int *)(param_1 + 0x34);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x10);
      }
      printk(&_LC20,iVar2);
    }
    local_50 = 0;
    local_54 = 0xb;
    local_3c = 0x15;
    iVar2 = mmc_wait_for_cmd(param_1,&local_54);
    if (iVar2 != 0) {
      return iVar2;
    }
    if ((-1 < *(int *)(param_1 + 0x174) << 0x1b) && (local_4c << 0xc < 0)) {
      return -5;
    }
    _cond_resched();
    (*_device_add)(0xccccb60);
    iVar2 = *(int *)(param_1 + 0x144);
    if (*(code **)(iVar2 + 0x24) == (code *)0x0) {
LAB_00011c12:
      iVar4 = param_1 + 0x198;
      uVar5 = *(undefined4 *)(param_1 + 0x198);
      *(undefined4 *)(param_1 + 0x198) = 0;
      (**(code **)(iVar2 + 0xc))(param_1,iVar4);
      uVar1 = *(undefined1 *)(param_1 + 0x1a3);
      *(char *)(param_1 + 0x1a3) = (char)param_2;
      pcVar3 = *(code **)(*(int *)(param_1 + 0x144) + 0x20);
      if ((pcVar3 == (code *)0x0) || (iVar2 = (*pcVar3)(param_1,iVar4), iVar2 == 0)) {
        msleep(10);
        *(undefined4 *)(param_1 + 0x198) = uVar5;
        (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,iVar4);
        _cond_resched();
        (*_device_add)(0xccccb60);
        pcVar3 = *(code **)(*(int *)(param_1 + 0x144) + 0x24);
        if ((pcVar3 == (code *)0x0) || (iVar2 = (*pcVar3)(param_1), iVar2 == 0)) goto LAB_00011c74;
      }
      else {
        *(undefined1 *)(param_1 + 0x1a3) = uVar1;
      }
    }
    else {
      iVar2 = (**(code **)(iVar2 + 0x24))(param_1);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x144);
        goto LAB_00011c12;
      }
    }
    mmc_power_cycle(param_1,param_3);
    iVar2 = -0xb;
  }
  return iVar2;
}
