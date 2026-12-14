// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00011de8
// 地址：0x11de8
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

uint FUN_00011de8(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;

  uVar1 = 0;
  while (puVar3 = param_1, param_2 != 0) {
    iVar2 = param_2 << 0x1f;
    param_1 = puVar3 + 1;
    param_2 = param_2 >> 1;
    if (iVar2 < 0) {
      uVar1 = uVar1 ^ *puVar3;
    }
  }
  return uVar1;
}
