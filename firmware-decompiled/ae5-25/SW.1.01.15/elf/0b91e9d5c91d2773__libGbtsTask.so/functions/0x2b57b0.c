// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_002b57b0
// 地址：0x2b57b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002b57b0(int param_1,int param_2,size_t param_3,void *param_4)

{
  int iVar1;
  size_t sVar2;

  iVar1 = __stack_chk_guard;
  sVar2 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    memcpy(param_4,(void *)(param_2 + *(int *)(param_1 + 0x10)),param_3);
    sVar2 = param_3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar2);
  }
  return;
}
