// 功能：功能未能确认；可见将 param_3 写入 param_2 偏移 0xb4 处的操作。
// 名称：png_set_oFFs
// 地址：0x42064e34
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_oFFs(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  if (param_2 != 0 && param_1 != 0) {
    *(undefined4 *)(param_2 + 0xb4) = param_3;
    *(undefined4 *)(param_2 + 0xb8) = param_4;
    *(undefined1 *)(param_2 + 0xbc) = param_5;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x100;
  }
  return;
}
