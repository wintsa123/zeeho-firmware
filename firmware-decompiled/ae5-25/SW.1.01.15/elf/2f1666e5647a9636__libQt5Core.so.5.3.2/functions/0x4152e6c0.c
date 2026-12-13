// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_4152e6c0
// 地址：0x4152e6c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4152e6c0(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffd | 1;
    *(int *)(param_1 + 0xc) = param_2;
  }
  return;
}
