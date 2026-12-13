// 功能：功能未能确认；可见对 free_uid 的调用。
// 名称：user_shm_unlock
// 地址：0xc047dbd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void user_shm_unlock(int param_1,int param_2)

{
  *(uint *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) - (param_1 + 0xfffU >> 0xc);
  free_uid(param_2);
  return;
}
