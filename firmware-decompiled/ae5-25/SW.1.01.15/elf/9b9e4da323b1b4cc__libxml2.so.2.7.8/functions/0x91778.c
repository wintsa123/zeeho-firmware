// 功能：实现 xmlTextReaderIsValid：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlTextReaderIsValid
// 地址：0x91778
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlTextReaderIsValid(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 8) == 2) {
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  else {
    if (*(int *)(param_1 + 8) != 4) {
      iVar1 = *(int *)(param_1 + 0x14);
      if ((iVar1 == 0) || (*(int *)(iVar1 + 0x68) != 1)) {
        return 0;
      }
      return *(uint *)(iVar1 + 100);
    }
    iVar1 = *(int *)(param_1 + 0x90);
  }
  return (uint)(iVar1 == 0);
}
