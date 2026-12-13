// 功能：功能未能确认；可见对 app_check_paired_device_of_addr、app_get_paired_device 的调用。
// 名称：app_next_paired_device_after_addr
// 地址：0x40974
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint app_next_paired_device_after_addr(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_30;
  undefined2 local_2c;

  uVar1 = app_check_paired_device_of_addr(param_1,0);
  uVar3 = 0;
  if (uVar1 != 0) {
    iVar4 = uVar1 + 2;
    while( true ) {
      local_30 = 0;
      local_2c = 0;
      uVar3 = (uVar1 - (((uint)((ulonglong)uVar1 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar1 / 3)) +
              1 & 0xff;
      iVar2 = app_get_paired_device(uVar3,&local_30,0,param_2);
      if (iVar2 != 0) break;
      uVar1 = uVar1 + 1 & 0xff;
      if (iVar4 < (int)uVar1) {
        return 0;
      }
    }
    *param_1 = local_30;
    *(undefined2 *)(param_1 + 1) = local_2c;
  }
  return uVar3;
}
