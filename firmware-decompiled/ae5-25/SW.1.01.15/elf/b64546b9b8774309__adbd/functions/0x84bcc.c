// 功能：功能未能确认；通过 *param_1 + 0xc 处的函数指针间接调用。
// 名称：FUN_00084bcc
// 地址：0x84bcc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00084bcc(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xc))(param_1);
  }
  return;
}
