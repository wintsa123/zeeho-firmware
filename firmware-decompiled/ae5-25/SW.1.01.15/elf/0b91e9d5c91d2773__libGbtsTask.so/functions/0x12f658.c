// 功能：功能未能确认；可见循环处理逻辑。
// 名称：zeros
// 地址：0x12f658
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void zeros(undefined2 *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar3;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  if (0 < param_2) {
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 1;
      *puVar2 = 0;
      puVar2 = puVar3;
    } while (puVar3 != param_1 + param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
