// 功能：实现 xmlBufAvail：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x7ffffffe，返回处理结果。
// 名称：xmlBufAvail
// 地址：0x826b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlBufAvail(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 8);
  uVar1 = *(uint *)(param_1 + 0x18);
  bVar4 = uVar3 <= uVar1;
  if (uVar1 != uVar3) {
    bVar4 = 0x7ffffffe < uVar3;
  }
  uVar2 = *(uint *)(param_1 + 0x14);
  if (!bVar4) {
    *(uint *)(param_1 + 0x18) = uVar3;
    uVar1 = uVar3;
  }
  uVar3 = *(uint *)(param_1 + 4);
  bVar4 = uVar3 <= uVar2;
  if (uVar2 != uVar3) {
    bVar4 = 0x7ffffffe < uVar3;
  }
  if (!bVar4) {
    *(uint *)(param_1 + 0x14) = uVar3;
    uVar2 = uVar3;
  }
  return uVar1 - uVar2;
}
