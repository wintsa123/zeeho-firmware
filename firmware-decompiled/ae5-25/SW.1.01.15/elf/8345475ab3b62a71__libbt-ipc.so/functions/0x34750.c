// 功能：功能未能确认；可见对 app_get_pwr_schedule、app_is_powered_on 的调用。
// 名称：BTSrv_isEnabled
// 地址：0x34750
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_isEnabled(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = app_get_pwr_schedule();
  if (iVar1 == 1) {
    *param_1 = 1;
    goto LAB_0003477e;
  }
  if (iVar1 != 2) {
    iVar1 = app_is_powered_on();
    if (iVar1 == 0) {
      iVar1 = app_is_pwr_busy();
      if ((iVar1 != 0) || (iVar1 = MessageInQueue(2), iVar1 != 0)) goto LAB_000347b8;
    }
    else {
      iVar1 = app_is_pwr_busy();
      if ((iVar1 == 0) && (iVar1 = MessageInQueue(3), iVar1 == 0)) {
LAB_000347b8:
        *param_1 = 1;
        goto LAB_0003477e;
      }
    }
  }
  *param_1 = 0;
LAB_0003477e:
  iVar1 = app_is_powered_on();
  uVar2 = app_is_pwr_busy();
  uVar3 = app_get_pwr_schedule();
  bw_debug("[IF]\t","%s, pwr:%d,busy:%d,schedule:%d => %d","BTSrv_isEnabled",iVar1 != 0,uVar2,uVar3,
           *param_1);
  return 0;
}
