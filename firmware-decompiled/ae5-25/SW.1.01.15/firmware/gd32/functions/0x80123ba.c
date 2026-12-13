// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x10 处的操作。
// 名称：FUN_080123ba
// 地址：0x80123ba
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080123ba(int param_1,uint param_2,int param_3)

{
  if (param_3 == -2) {
    param_2 = param_2 & 0xfffffffe;
  }
  else {
    param_2 = param_2 | 1;
  }
  *(uint *)(param_1 + 0x10) = param_2;
  return;
}
