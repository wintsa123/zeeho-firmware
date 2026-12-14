// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0003192c
// 地址：0x3192c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0003192c(byte *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  if (param_2 != 0) {
    bVar2 = *param_1;
    if ((bVar2 != 0) && (param_1[bVar2] == 0x29)) {
      *param_1 = bVar2 - 1;
    }
  }
  iVar5 = 1;
  iVar1 = 0;
  while( true ) {
    bVar2 = *param_1;
    uVar3 = (uint)bVar2;
    uVar4 = (uint)param_1[uVar3];
    if (9 < (uVar4 - 0x30 & 0xff)) break;
    iVar1 = iVar5 * (uVar4 - 0x30) + iVar1;
    iVar5 = iVar5 * 10;
    *param_1 = bVar2 - 1;
  }
  if (param_2 == 0) {
    if (uVar3 == 0) {
      return iVar1;
    }
    if (uVar4 != 0x2d) {
      return iVar1;
    }
    bVar2 = bVar2 - 1;
  }
  else {
    if (uVar3 < 2) {
      return iVar1;
    }
    if (uVar4 != 0x28) {
      return iVar1;
    }
    if (param_1[uVar3 - 1] != 0x20) {
      return iVar1;
    }
    bVar2 = bVar2 - 2;
  }
  *param_1 = bVar2;
  return iVar1;
}
