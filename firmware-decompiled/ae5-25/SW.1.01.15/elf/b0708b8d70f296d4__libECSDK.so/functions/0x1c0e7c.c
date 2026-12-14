// 功能：实现 BN_num_bits_word：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：BN_num_bits_word
// 地址：0x1c0e7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_num_bits_word(ulong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  iVar1 = -(param_1 >> 0x10);
  if (iVar1 < 0) {
    uVar4 = param_1 >> 0x10;
  }
  else {
    uVar4 = param_1;
  }
  uVar6 = iVar1 >> 0x1f & 0x10;
  if (param_1 != 0) {
    uVar6 = uVar6 + 1;
  }
  iVar1 = -(uVar4 >> 8);
  uVar5 = uVar4 >> 8;
  if (-1 < iVar1) {
    uVar5 = uVar4;
  }
  iVar2 = -(uVar5 >> 4);
  uVar4 = uVar5 >> 4;
  if (-1 < iVar2) {
    uVar4 = uVar5;
  }
  iVar3 = -(uVar4 >> 2);
  if (iVar3 < 0) {
    uVar4 = uVar4 >> 2;
  }
  return (uVar6 + (iVar1 >> 0x1f & 8U) + (iVar2 >> 0x1f & 4U) + (iVar3 >> 0x1f & 2U)) -
         ((int)-(uVar4 >> 1) >> 0x1f);
}
