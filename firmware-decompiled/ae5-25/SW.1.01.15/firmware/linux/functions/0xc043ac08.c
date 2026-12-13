// 功能：功能未能确认；可见对 __wake_up 的调用。
// 名称：__percpu_up_read
// 地址：0xc043ac08
// 组件：Linux
// 反编译器：Ghidra 12.2

void __percpu_up_read(int param_1)

{
  **(int **)(param_1 + 0x20) = **(int **)(param_1 + 0x20) + -1;
  __wake_up(param_1 + 0x30,3,1,0);
  return;
}
