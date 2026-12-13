// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：print_mem_usage
// 地址：0x291074
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void print_mem_usage(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = DAT_004833c8 - DAT_004833d8;
  if (DAT_004833e0 != iVar3) {
    DAT_004833e0 = iVar3;
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"--------------->pmalloc used:%d count:%zd size:%zd ",
                          DAT_004833d0,iVar3,DAT_004833cc - DAT_004833dc);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
