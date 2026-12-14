// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_0019e178、dm_hci_exit_sniff_mode、dm_hci_exit_park_mode、__stack_chk_fail，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0019e338
// 地址：0x19e338
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0019e338(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  switch(*(undefined1 *)(param_2 + 4)) {
  case 2:
  case 8:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    FUN_0019e178(param_1,1,param_2,param_3,param_4);
    break;
  default:
    if (*(char *)(param_2 + 0x10) == '\x02') {
      dm_hci_exit_sniff_mode(param_2 + 8,0);
      return;
    }
    if (*(char *)(param_2 + 0x10) == '\x03') {
      dm_hci_exit_park_mode(param_2 + 8,0);
      return;
    }
    FUN_0019e178(param_1,0,param_2,param_3,param_4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
