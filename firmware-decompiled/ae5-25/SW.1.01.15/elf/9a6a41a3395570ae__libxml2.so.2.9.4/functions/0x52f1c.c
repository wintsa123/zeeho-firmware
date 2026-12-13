// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_00052f1c
// 地址：0x52f1c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00052f1c(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      (*xmlFree)();
    }
    *param_1 = 0;
    if (param_1[3] != 0) {
      (*xmlFree)();
    }
    param_1[3] = 0;
    if (param_1[4] != 0) {
      (*xmlFree)();
    }
    param_1[4] = 0;
    if (param_1[6] != 0) {
      (*xmlFree)();
    }
    param_1[6] = 0;
    if (param_1[8] != 0) {
      (*xmlFree)();
    }
    param_1[8] = 0;
    if (param_1[1] != 0) {
      (*xmlFree)();
    }
    param_1[1] = 0;
    if (param_1[2] != 0) {
      (*xmlFree)();
    }
    param_1[2] = 0;
    if (param_1[7] != 0) {
      (*xmlFree)();
    }
    param_1[7] = 0;
    if (param_1[10] != 0) {
      (*xmlFree)();
    }
    param_1[10] = 0;
  }
  return;
}
