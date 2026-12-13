// 功能：功能未能确认；可见对 close 的调用。
// 名称：xmlNanoFTPFreeCtxt
// 地址：0x79df8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNanoFTPFreeCtxt(int *param_1)

{
  code *pcVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[1] != 0) {
    (*xmlFree)();
  }
  if (*param_1 != 0) {
    (*xmlFree)();
  }
  if (param_1[3] != 0) {
    (*xmlFree)();
  }
  param_1[0x26] = 1;
  if (param_1[0x27] != -1) {
    close(param_1[0x27]);
  }
  pcVar1 = xmlFree;
  param_1[0x27] = -1;
  param_1[300] = -1;
  param_1[0x12d] = -1;
  (*pcVar1)(param_1);
  return;
}
