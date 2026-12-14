// 功能：实现 xmlXPathNotFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathBooleanFunction，操作全局量 LAB_0006e05a，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathNotFunction
// 地址：0x6e024
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathNotFunction(int param_1,int param_2)

{
  int *piVar1;

  if (param_1 == 0) {
    return;
  }
  if (param_2 != 1) {
    xmlXPathErr(param_1,0xc);
    return;
  }
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x2c)) {
    xmlXPathErr(param_1,0x17);
    return;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
LAB_0006e05a:
    xmlXPathErr(param_1,0xb);
    return;
  }
  if (*piVar1 != 2) {
    xmlXPathBooleanFunction();
    piVar1 = *(int **)(param_1 + 0x10);
    if ((piVar1 == (int *)0x0) || (*piVar1 != 2)) goto LAB_0006e05a;
  }
  piVar1[2] = (uint)(piVar1[2] == 0);
  return;
}
