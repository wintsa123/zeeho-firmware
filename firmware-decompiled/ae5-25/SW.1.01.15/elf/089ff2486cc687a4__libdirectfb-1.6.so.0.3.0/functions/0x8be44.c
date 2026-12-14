// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000。
// 名称：FUN_0008be44
// 地址：0x8be44
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008be44(int param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  uVar3 = *(uint *)(param_1 + 0x80);
  uVar1 = *(ushort *)(param_1 + 0xf0);
  iVar4 = *(int *)(param_1 + 0xe4);
  iVar5 = *(int *)(param_1 + 0xd8);
  if (0 < (int)uVar3) {
    uVar2 = 0;
    do {
      if (((uint)*(byte *)(iVar4 + ((int)uVar2 >> 3)) & 0x80 >> (uVar2 & 7)) != 0) {
        *(ushort *)(iVar5 + uVar2 * 2) = uVar1 | 0x8000;
      }
      uVar2 = uVar2 + 1;
    } while (uVar3 != uVar2);
  }
  return;
}
