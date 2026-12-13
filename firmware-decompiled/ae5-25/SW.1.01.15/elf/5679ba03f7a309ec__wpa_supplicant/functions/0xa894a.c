// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2a0 处的操作。
// 名称：FUN_000a894a
// 地址：0xa894a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a894a(int param_1,int param_2)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x2a0) != param_2)) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  return 0;
}
