// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x2c 处的操作。
// 名称：FUN_00015ec4
// 地址：0x15ec4
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015ec4(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x2c) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x2c) = param_2;
  FUN_00017070();
  return;
}
