// 功能：功能未能确认；可见对 software_udf、kfree 的调用。
// 名称：noop_exit_queue
// 地址：0xc052b484
// 组件：Linux
// 反编译器：Ghidra 12.2

void noop_exit_queue(int param_1)

{
  code *pcVar1;

  if (*(int **)(param_1 + 4) != (int *)**(int **)(param_1 + 4)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc052b490);
    (*pcVar1)();
  }
  kfree();
  return;
}
