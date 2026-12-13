// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_00024214
// 地址：0x24214
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00024214(int *param_1)

{
  if (*param_1 != 0) {
    *param_1 = *(int *)(*param_1 + 0xc);
  }
  return;
}
