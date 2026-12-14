// 功能：从 futex 等待队列移除 PI 等待项，断言 pi_state 非空，递减 pi_state 引用并清空等待项中的 pi_state 指针。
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
