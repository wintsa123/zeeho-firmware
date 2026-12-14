// 功能：内部函数：作为内部辅助例程执行数据处理；调用 timer_cancel、FLOW_FlushQueue、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00276d90
// 地址：0x276d90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00276d90(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x34);
  timer_cancel(iVar2 + 0x40);
  *(undefined1 *)(iVar2 + 0x5a) = 0;
  timer_cancel(iVar2 + 0x3c);
  timer_cancel(iVar2 + 0x44);
  *(undefined1 *)(iVar2 + 0x5a) = 0;
  *(undefined1 *)(iVar2 + 0x5b) = 0;
  FLOW_FlushQueue(param_1,iVar2,iVar2 + 0x28,0xff,param_2);
  FLOW_FlushQueue(param_1,iVar2,iVar2 + 0x24,0xff,param_2);
  FLOW_FlushQueue(param_1,iVar2,iVar2 + 0x1c,0xff,param_2);
  *(undefined4 *)(iVar2 + 0x20) = 0;
  FLOW_FlushQueue(param_1,iVar2,iVar2 + 0x2c,0,0x822);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
