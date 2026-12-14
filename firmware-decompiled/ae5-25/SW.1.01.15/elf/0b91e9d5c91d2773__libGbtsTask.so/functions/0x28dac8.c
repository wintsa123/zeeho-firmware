// 功能：实现 CsrBtUtilBllForEachLinkedList：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtUtilBllForEachLinkedList
// 地址：0x28dac8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilBllForEachLinkedList(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  while ((param_1 != (int *)0x0 &&
         ((*param_1 == 0 || (iVar2 = (*param_2)(*param_1,param_3), iVar2 != 0))))) {
    param_1 = (int *)param_1[2];
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
