// 功能：实现 int_array_len：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
// 名称：int_array_len
// 地址：0x1a2e0
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void int_array_len(int param_1)

{
  int iVar1;

  for (iVar1 = 0; (param_1 != 0 && (*(int *)(param_1 + iVar1 * 4) != 0)); iVar1 = iVar1 + 1) {
  }
  return;
}
