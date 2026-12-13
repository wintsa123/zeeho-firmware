// 功能：功能未能确认；可见对 odm_free_memory 的调用。
// 名称：phydm_la_buffer_release
// 地址：0xe0a02
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_buffer_release(int param_1)

{
  if (*(int *)(param_1 + 0x6344) == 0) {
    return;
  }
  odm_free_memory(param_1,*(undefined4 *)(param_1 + 0x6340));
  *(undefined4 *)(param_1 + 0x6344) = 0;
  return;
}
