// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x20 处的操作。
// 名称：gzbuffer
// 地址：0x17228
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 gzbuffer(int param_1,uint param_2)

{
  if ((param_1 == 0) ||
     (((*(int *)(param_1 + 0x10) != 0x1c4f && (*(int *)(param_1 + 0x10) != 0x79b1)) ||
      (*(int *)(param_1 + 0x1c) != 0)))) {
    return 0xffffffff;
  }
  if (param_2 < 2) {
    param_2 = 2;
  }
  *(uint *)(param_1 + 0x20) = param_2;
  return 0;
}
