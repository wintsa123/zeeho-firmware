// 功能：功能未能确认；可见对 CsrMblkPmallocNew、memcpy 的调用。
// 名称：CsrMblkMallocCreateMeta
// 地址：0x2b5b00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkMallocCreateMeta(undefined4 *param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  *param_1 = 0;
  iVar2 = CsrMblkPmallocNew(1,param_4,param_2,0);
  if (iVar2 != 0) {
    *param_1 = *(undefined4 *)(iVar2 + 0x10);
    memcpy((void *)(iVar2 + 0x18),param_3,param_4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
