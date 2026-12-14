// 功能：实现 xmlTextReaderHasValue：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlTextReaderHasValue
// 地址：0xa9e38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlTextReaderHasValue(int param_1)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar2 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar2 = *(int *)(param_1 + 0x40);
    }
    uVar1 = *(int *)(iVar2 + 4) - 2;
    if (uVar1 < 0x11) {
      return (uint)((1 << (uVar1 & 0xff) & 0x10067U) != 0);
    }
  }
  return 0;
}
