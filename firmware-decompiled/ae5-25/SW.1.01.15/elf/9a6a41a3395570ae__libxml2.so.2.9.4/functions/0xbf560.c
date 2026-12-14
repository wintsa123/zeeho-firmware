// 功能：实现 xmlPatternFromRoot：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0xffffffff。
// 名称：xmlPatternFromRoot
// 地址：0xbf560
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlPatternFromRoot(int param_1)

{
  if (param_1 != 0) {
    while (*(int *)(param_1 + 0x20) != 0) {
      if ((*(uint *)(param_1 + 0x10) & 0x100) != 0) {
        return 1;
      }
      param_1 = *(int *)(param_1 + 8);
      if (param_1 == 0) {
        return 0;
      }
    }
  }
  return 0xffffffff;
}
