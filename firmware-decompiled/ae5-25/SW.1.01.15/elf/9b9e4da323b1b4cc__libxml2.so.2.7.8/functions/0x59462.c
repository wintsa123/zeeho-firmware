// 功能：实现 xmlXPathNextFollowing：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffef。
// 名称：xmlXPathNextFollowing
// 地址：0x59462
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPathNextFollowing(int param_1,int param_2)

{
  int *piVar1;

  if (param_1 == 0) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    param_2 = piVar1[1];
    if (*(int *)(param_2 + 4) == 0x12) {
      return 0;
    }
    if ((*(int *)(param_2 + 4) == 2) && (param_2 = *(int *)(param_2 + 0x14), param_2 == 0)) {
      return 0;
    }
  }
  else if (((*(uint *)(param_2 + 4) & 0xffffffef) != 2) && (*(int *)(param_2 + 0xc) != 0)) {
    return *(int *)(param_2 + 0xc);
  }
  if (*(int *)(param_2 + 0x18) != 0) {
    return *(int *)(param_2 + 0x18);
  }
  while( true ) {
    param_2 = *(int *)(param_2 + 0x14);
    if (param_2 == 0) {
      return 0;
    }
    if (*piVar1 == param_2) break;
    if (*(int *)(param_2 + 0x18) != 0) {
      return *(int *)(param_2 + 0x18);
    }
  }
  return 0;
}
