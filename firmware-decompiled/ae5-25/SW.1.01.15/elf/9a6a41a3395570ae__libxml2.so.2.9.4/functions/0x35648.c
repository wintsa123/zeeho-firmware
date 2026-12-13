// 功能：功能未能确认；检查条件 param_1[2] != 0。
// 名称：xmlClearNodeInfoSeq
// 地址：0x35648
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlClearNodeInfoSeq(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_1[2] != 0) {
    (*xmlFree)();
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
