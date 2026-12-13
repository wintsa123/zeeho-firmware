// 功能：功能未能确认；可见对 sm_pairing_complete 的调用。
// 名称：sm_fixed_cid_unmapped
// 地址：0x268f34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00268f6c) */

void sm_fixed_cid_unmapped(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined2 *)(param_1 + 4) = 0;
  sm_pairing_complete(param_1,8,1);
  return;
}
