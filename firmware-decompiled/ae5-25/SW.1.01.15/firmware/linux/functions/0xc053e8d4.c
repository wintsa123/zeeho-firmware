// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__iowrite32_copy
// 地址：0xc053e8d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __iowrite32_copy(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = param_2 + param_3;
  if (puVar2 <= param_2) {
    return;
  }
  do {
    puVar1 = param_2 + 1;
    *param_1 = *param_2;
    param_1 = param_1 + 1;
    param_2 = puVar1;
  } while (puVar1 < puVar2);
  return;
}
