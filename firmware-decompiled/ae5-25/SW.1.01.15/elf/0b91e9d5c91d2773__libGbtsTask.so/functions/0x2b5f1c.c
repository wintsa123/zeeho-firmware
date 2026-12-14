// 功能：实现 CsrQueueMsgTake：处理相关业务逻辑；调用 block、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrQueueMsgTake
// 地址：0x2b5f1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b5f3e) */

void CsrQueueMsgTake(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    *param_1 = *piVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar2);
  }
  return;
}
