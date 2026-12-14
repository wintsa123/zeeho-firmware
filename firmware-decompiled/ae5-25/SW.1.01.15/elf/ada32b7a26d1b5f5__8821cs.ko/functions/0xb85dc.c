// 功能：实现 rtw_halmac_txfifo_wait_empty：检查条件或比较数据并返回判断结果；调用 _rtw_get_current_time、_rtw_get_passing_time_ms、ATOMIC_READ、printk、rtw_msleep_os，使用字符串 "%s%sRTW: WARN %s: Interrupted by I/O forbiden…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_halmac_txfifo_wait_empty
// 地址：0xb85dc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_txfifo_wait_empty(int param_1,uint param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  undefined4 local_3e;
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_2e;
  undefined2 local_2a;
  undefined4 uStack_28;

  iVar6 = *(int *)(param_1 + 0x104);
  uVar2 = _rtw_get_current_time();
  iVar5 = 0;
  while( true ) {
    iVar5 = iVar5 + 1;
    iVar3 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x1f0))
                      (*(int *)(param_1 + 0xcdc),10);
    if (iVar3 == 0) {
      return 0;
    }
    if ((param_2 != 0) && (uVar4 = _rtw_get_passing_time_ms(uVar2), param_2 < uVar4)) break;
    iVar3 = ATOMIC_READ(*(int *)(iVar6 + 0x14) + 4);
    if ((iVar3 == 1) || (uVar4 = ATOMIC_READ(*(int *)(iVar6 + 0x14) + 0xb6c), (uVar4 & 4) != 0)) {
      if (2 < rtw_drv_log_level) {
        printk("%s%sRTW: WARN %s: Interrupted by I/O forbiden!\n",&_LC1,&_LC1,
               "rtw_halmac_txfifo_wait_empty");
      }
      break;
    }
    rtw_msleep_os(2);
  }
  local_3e = 0x2300210;
  local_3a = 0x2380234;
  local_36 = 0x240023c;
  local_32 = 0x10fc0418;
  local_2e = 0x11f410f8;
  local_2a = 0x11f8;
  iVar3 = ATOMIC_READ(*(int *)(iVar6 + 0x14) + 4);
  if ((iVar3 != 1) && (uVar4 = ATOMIC_READ(*(int *)(iVar6 + 0x14) + 0xb6c), (uVar4 & 4) == 0)) {
    puVar8 = &local_3e;
    do {
      puVar7 = (undefined4 *)((int)puVar8 + 2);
      uVar1 = *(undefined2 *)puVar8;
      uVar2 = _rtw_read32(iVar6,uVar1);
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR REG_%X:0x%08x\n",&_LC1,&_LC1,uVar1,uVar2);
      }
      puVar8 = puVar7;
    } while (puVar7 != &uStack_28);
  }
  if (1 < rtw_drv_log_level) {
    printk("%s%sRTW: ERROR %s: Fail to wait txfifo empty!(cnt=%d)\n",&_LC1,&_LC1,
           "rtw_halmac_txfifo_wait_empty",iVar5);
  }
  return 0xffffffff;
}
