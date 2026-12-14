// 功能：实现 att_timer_start：初始化、分配或创建对象并建立所需关联；调用 timer_start、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_timer_start
// 地址：0x279194
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_timer_start(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x18) == 0) {
    timer_start(param_1 + 0x18,30000000,att_timer_expired,0,param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
