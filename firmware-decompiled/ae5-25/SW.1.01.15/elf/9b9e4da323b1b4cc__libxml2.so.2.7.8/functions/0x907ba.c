// 功能：实现 xmlTextReaderHasValue：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlTextReaderHasValue
// 地址：0x907ba
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlTextReaderHasValue(int param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar1 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar1 = *(int *)(param_1 + 0x40);
    }
    uVar2 = *(int *)(iVar1 + 4) - 2;
    if (uVar2 < 0x11) {
      return (uint)((1 << (uVar2 & 0xff) & 0x10067U) != 0);
    }
  }
  return 0;
}
