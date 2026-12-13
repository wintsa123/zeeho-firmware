// 功能：功能未能确认；可见对 __unqueue_futex、software_udf 的调用。
// 名称：unqueue_me_pi
// 地址：0xc0450f0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void unqueue_me_pi(int param_1)

{
  code *pcVar1;

  __unqueue_futex();
  if (*(int *)(param_1 + 0x28) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0450f22);
    (*pcVar1)();
  }
  put_pi_state();
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}
