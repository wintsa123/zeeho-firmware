// 功能：实现 SDC_Disconnect_Confirm：清理、释放相关资源或注销对象；调用 fsm_16bit_run、__stack_chk_fail，操作全局量 DAT_0047f333，根据条件分支处理。
// 名称：SDC_Disconnect_Confirm
// 地址：0x255b28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDC_Disconnect_Confirm(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  fsm_16bit_run(&sdc_fsm,&DAT_0047f333,10,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
