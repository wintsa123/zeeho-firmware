// 功能：实现 xmlStreamWantsAnyNode：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0xffffffff、0x4000，返回处理结果。
// 名称：xmlStreamWantsAnyNode
// 地址：0xbe7ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlStreamWantsAnyNode(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  do {
    if ((*(uint *)(param_1[1] + 0x10) & 0x4000) != 0) {
      return 1;
    }
    param_1 = (int *)*param_1;
  } while (param_1 != (int *)0x0);
  return 0;
}
