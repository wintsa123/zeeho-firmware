// 功能：功能未能确认；检查条件 *param_1 != 0xc。
// 名称：native_handle_delete
// 地址：0x42183784
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 native_handle_delete(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0xc) {
      return 0xffffffea;
    }
    free(param_1);
  }
  return 0;
}
