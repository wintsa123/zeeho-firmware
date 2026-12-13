// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x16c 处的操作。
// 名称：FUN_0006e854
// 地址：0x6e854
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006e854(int param_1)

{
  if ((param_1 != 0) &&
     (FUN_000337a0(2,"EAP: Callback for pending request received"), *(int *)(param_1 + 0x16c) == 1))
  {
    *(undefined4 *)(param_1 + 0x16c) = 2;
  }
  return;
}
