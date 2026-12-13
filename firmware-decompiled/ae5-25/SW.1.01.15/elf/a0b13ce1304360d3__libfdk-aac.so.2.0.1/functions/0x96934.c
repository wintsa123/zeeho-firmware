// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_00096934
// 地址：0x96934
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00096934(int param_1,uint param_2)

{
  if (param_1 == 0) {
    return 0xffffff9d;
  }
  if (*(uint *)(param_1 + 0x20) < param_2) {
    return 0xffffff9e;
  }
  *(uint *)(param_1 + 0x1c) = param_2;
  return 0;
}
