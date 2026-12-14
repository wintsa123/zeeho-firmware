// 功能：实现 xmlXPathNextFollowingSibling：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffef，返回处理结果。
// 名称：xmlXPathNextFollowingSibling
// 地址：0x6677c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathNextFollowingSibling(int param_1,int param_2)

{
  int *piVar1;

  if ((((param_1 == 0) || (piVar1 = *(int **)(param_1 + 0xc), piVar1 == (int *)0x0)) ||
      ((*(uint *)(piVar1[1] + 4) & 0xffffffef) == 2)) || (*piVar1 == param_2)) {
    return 0;
  }
  if (param_2 == 0) {
    return *(undefined4 *)(piVar1[1] + 0x18);
  }
  return *(undefined4 *)(param_2 + 0x18);
}
