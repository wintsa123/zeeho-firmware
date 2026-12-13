// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0019a93c
// 地址：0x19a93c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0019a93c(int param_1,byte *param_2,byte *param_3,undefined1 param_4,byte param_5,
                 void *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = param_5 + 1;
  if (uVar2 < *param_3) {
    iVar3 = param_1 + (uint)*param_2;
    *(char *)(param_1 + (uint)*param_2) = (char)uVar2;
    *(undefined1 *)(iVar3 + 1) = param_4;
    memcpy((void *)(iVar3 + 2),param_6,(uint)param_5);
    *param_3 = (*param_3 - 2) - param_5;
    *param_2 = *param_2 + param_5 + 2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
