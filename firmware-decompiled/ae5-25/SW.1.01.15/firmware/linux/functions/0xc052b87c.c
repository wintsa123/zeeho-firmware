// 功能：功能未能确认；可见对 kfree、software_udf 的调用。
// 名称：deadline_exit_queue
// 地址：0xc052b87c
// 组件：Linux
// 反编译器：Ghidra 12.2

void deadline_exit_queue(int param_1)

{
  int *piVar1;
  code *pcVar2;

  piVar1 = (int *)(*(int *)(param_1 + 4) + 8);
  if (piVar1 == (int *)*piVar1) {
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0x10);
    if (piVar1 == (int *)*piVar1) {
      kfree();
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)software_udf(2,0xc052b896);
  (*pcVar2)();
}
