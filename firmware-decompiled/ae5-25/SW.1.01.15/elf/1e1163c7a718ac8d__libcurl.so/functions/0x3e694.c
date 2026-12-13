// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x6a0 处的操作。
// 名称：FUN_0003e694
// 地址：0x3e694
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003e694(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (param_4 < 0) {
    *(undefined8 *)(param_1 + 0x6a0) = 0;
    *(uint *)(param_1 + 0x6c4) = *(uint *)(param_1 + 0x6c4) & 0xffffffdf;
    return;
  }
  *(undefined4 *)(param_1 + 0x6a0) = param_3;
  *(int *)(param_1 + 0x6a4) = param_4;
  *(uint *)(param_1 + 0x6c4) = *(uint *)(param_1 + 0x6c4) | 0x20;
  return;
}
