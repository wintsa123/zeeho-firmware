// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：nl_data_get
// 地址：0x1a5b8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_data_get(int *param_1)

{
  if (*param_1 == 0) {
    return 0;
  }
  return param_1[1];
}
