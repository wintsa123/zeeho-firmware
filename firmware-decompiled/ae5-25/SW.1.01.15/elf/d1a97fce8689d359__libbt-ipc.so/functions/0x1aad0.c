// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：BTSrv_getLocalPin
// 地址：0x1aad0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_getLocalPin(void *param_1,size_t param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  memcpy(param_1,&local_pincode,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
