// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_00018678
// 地址：0x18678
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00018678(int param_1,int param_2)

{
  if (param_2 == 0) {
    return 0x2b;
  }
  *(int *)(param_1 + 0x14) = param_2;
  return 0;
}
