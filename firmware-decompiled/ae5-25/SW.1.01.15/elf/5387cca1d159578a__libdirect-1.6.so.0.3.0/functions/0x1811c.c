// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// 名称：direct_hash_init
// 地址：0x1811c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_hash_init(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (param_2 < 0xb) {
    param_2 = 0xb;
  }
  *(int *)(param_1 + 4) = param_2;
  return;
}
