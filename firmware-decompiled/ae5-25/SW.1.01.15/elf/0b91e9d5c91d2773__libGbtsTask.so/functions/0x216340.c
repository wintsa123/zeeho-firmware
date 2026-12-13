// 功能：功能未能确认；可见循环处理逻辑。
// 名称：CsrBtSdReadDeviceListIndSizeof
// 地址：0x216340
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0021638e) */

void CsrBtSdReadDeviceListIndSizeof(int param_1)

{
  uint uVar1;

  if ((param_1 != 0) && (*(uint *)(param_1 + 4) != 0)) {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < *(uint *)(param_1 + 4));
  }
  return;
}
