// 功能：功能未能确认；检查条件 param_1[2] != 0。
// 名称：mxmlIndexDelete
// 地址：0x146ca
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlIndexDelete(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  if (param_1[2] != 0) {
    free((void *)param_1[4]);
  }
  free(param_1);
  return;
}
