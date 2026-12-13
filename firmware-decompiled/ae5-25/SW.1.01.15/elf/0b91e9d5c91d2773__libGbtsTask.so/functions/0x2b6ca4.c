// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：CsrMemCpyDes
// 地址：0x2b6ca4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMemCpyDes(void *param_1,int param_2,int *param_3,size_t param_4)

{
  int iVar1;
  bool bVar2;

  iVar1 = __stack_chk_guard;
  memcpy(param_1,(void *)(param_2 + *param_3),param_4);
  bVar2 = iVar1 != __stack_chk_guard;
  *param_3 = param_4 + *param_3;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
