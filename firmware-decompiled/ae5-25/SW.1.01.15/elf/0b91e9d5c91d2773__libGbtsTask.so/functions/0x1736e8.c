// 功能：实现 CsrBtCopyBackwards：复制、移动或整理数据；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtCopyBackwards
// 地址：0x1736e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCopyBackwards(undefined1 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  iVar1 = __stack_chk_guard;
  if (param_3 != 0) {
    puVar2 = (undefined1 *)(param_2 + -1);
    puVar3 = param_1 + param_3;
    do {
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + -1;
      *puVar3 = *puVar2;
    } while (puVar3 != param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
