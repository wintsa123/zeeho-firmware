// 功能：功能未能确认；可见对 DM_SendMessage 的调用。
// 名称：DM_SendMessageAMphandle
// 地址：0x2601bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002601f4) */

void DM_SendMessageAMphandle(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined2 *)(param_1 + 2) = am_phandle;
  DM_SendMessage();
  return;
}
