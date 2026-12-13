// 功能：启动 show_mem_status。
// 名称：start_show_mem_status
// 地址：0x2910f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void start_show_mem_status(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = __stack_chk_guard;
  CsrSchedTimerSet(10000000,start_show_mem_status,0);
  iVar1 = __stack_chk_guard;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar3 = DAT_004833c8 - DAT_004833d8;
  if (((DAT_004833e0 != iVar3) && (DAT_004833e0 = iVar3, iVar2 = ap_is_log_enable(), iVar2 != 0)) &&
     (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"--------------->pmalloc used:%d count:%zd size:%zd ",
                        DAT_004833d0,iVar3,DAT_004833cc - DAT_004833dc);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
