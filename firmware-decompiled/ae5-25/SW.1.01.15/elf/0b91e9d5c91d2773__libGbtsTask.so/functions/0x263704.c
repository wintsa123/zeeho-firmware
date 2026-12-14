// 功能：实现 acl_af_send_hci_connect_cancel：初始化、分配或创建对象并建立所需关联；调用 timer_cancel、timer_start、__stack_chk_fail，操作全局量 DAT_002627b1，根据条件分支处理，读写参数对象字段。
// 名称：acl_af_send_hci_connect_cancel
// 地址：0x263704
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void acl_af_send_hci_connect_cancel(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  timer_cancel(param_1 + 0x28);
  timer_start(param_1 + 0x28,0,&DAT_002627b1,*param_2,param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
