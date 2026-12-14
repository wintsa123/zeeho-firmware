// 功能：关中断并调用 swake_up_locked.part.0，唤醒简单等待队列上的一个等待任务。
// 名称：swake_up_locked
// 地址：0xc043a444
// 组件：Linux
// 反编译器：Ghidra 12.2

void swake_up_locked(int *param_1)

{
  if (param_1 == (int *)*param_1) {
    return;
  }
  swake_up_locked_part_0();
  return;
}
