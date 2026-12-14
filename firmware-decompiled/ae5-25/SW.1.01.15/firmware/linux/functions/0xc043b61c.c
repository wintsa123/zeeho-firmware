// 功能：初始化 rwsem：设置 count、owner、wait_lock 与 wait_list，初始化等待队列和调试/OSQ 字段。
// 名称：__init_rwsem
// 地址：0xc043b61c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __init_rwsem(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = param_1 + 1;
  param_1[2] = param_1 + 1;
  return;
}
