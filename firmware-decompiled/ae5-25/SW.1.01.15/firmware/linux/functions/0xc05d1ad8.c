// 功能：configfs 复合设备 resume 回调：检查 composite_dev 存在且未处于挂起标志状态后调用 composite_resume 前向恢复各 function。
// 名称：configfs_composite_resume
// 地址：0xc05d1ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_composite_resume(int param_1)

{
  if (*(int *)(param_1 + 0x84) == 0) {
    return;
  }
  disableIRQinterrupts();
  if ((*(int *)(param_1 + 0x84) == 0) || (*(char *)(*(int *)(param_1 + 0x84) + 0x70) != '\0')) {
    return;
  }
  composite_resume();
  return;
}
