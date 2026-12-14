// 功能：实现 xmlBufIsEmpty：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x7ffffffe，返回处理结果。
// 名称：xmlBufIsEmpty
// 地址：0x826f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlBufIsEmpty(int param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x20) != 0)) {
    return 0xffffffff;
  }
  uVar2 = *(uint *)(param_1 + 8);
  bVar3 = uVar2 <= *(uint *)(param_1 + 0x18);
  if (*(uint *)(param_1 + 0x18) != uVar2) {
    bVar3 = 0x7ffffffe < uVar2;
  }
  uVar1 = *(uint *)(param_1 + 4);
  if (!bVar3) {
    *(uint *)(param_1 + 0x18) = uVar2;
  }
  uVar2 = *(uint *)(param_1 + 0x14);
  bVar3 = uVar1 <= uVar2;
  if (uVar2 != uVar1) {
    bVar3 = 0x7ffffffe < uVar1;
  }
  if (!bVar3) {
    *(uint *)(param_1 + 0x14) = uVar1;
    uVar2 = uVar1;
  }
  return (uint)(uVar2 == 0);
}
