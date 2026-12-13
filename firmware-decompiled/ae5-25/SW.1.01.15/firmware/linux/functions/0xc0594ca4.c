// 功能：功能未能确认；可见对 printk、simple_strtoul 的调用。
// 名称：als308_enable_store
// 地址：0xc0594ca4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
als308_enable_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(_DAT_c0849870 + 0x6c) == 0) {
    printk(&DAT_c076a688);
  }
  else {
    iVar1 = simple_strtoul(param_3,0,10);
    if (iVar1 == 0) {
      cancel_delayed_work_sync(_DAT_c0849870 + 0x2c);
      iVar1 = _DAT_c0849870;
      *(undefined4 *)(_DAT_c0849870 + 0x5c) = 0;
      *(undefined4 *)(iVar1 + 100) = 0;
      *(undefined4 *)(iVar1 + 0x68) = 0;
      return param_4;
    }
    queue_delayed_work_on(1,*(undefined4 *)(_DAT_c0849870 + 8),_DAT_c0849870 + 0x2c,0);
    *(undefined4 *)(_DAT_c0849870 + 0x5c) = 1;
  }
  return param_4;
}
