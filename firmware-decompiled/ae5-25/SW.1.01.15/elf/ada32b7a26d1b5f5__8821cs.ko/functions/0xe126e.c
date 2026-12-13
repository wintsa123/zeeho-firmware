// 功能：功能未能确认；可见对 odm_free_memory 的调用。
// 名称：phydm_la_buffer_release
// 地址：0xe126e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_la_buffer_release(int param_1)

{
  if (*(int *)(param_1 + 0x40cc) == 0) {
    return;
  }
  odm_free_memory(param_1,*(undefined4 *)(param_1 + 0x40c8));
  *(undefined4 *)(param_1 + 0x40cc) = 0;
  return;
}
