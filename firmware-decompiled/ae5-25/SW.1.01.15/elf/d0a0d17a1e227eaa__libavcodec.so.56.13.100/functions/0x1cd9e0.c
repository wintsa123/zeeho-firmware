// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7f94，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001cd9e0
// 地址：0x1cd9e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001cd9e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x16a8);
  uVar1 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x40);
  iVar2 = 1 << (uVar1 & 0xff);
  FUN_003e7f94(iVar3,iVar2,0x16a8,uVar1,param_4);
  iVar3 = iVar3 - extraout_r1;
  if (param_2 < extraout_r1) {
    if (iVar2 / 2 <= extraout_r1 - param_2) {
      iVar3 = iVar3 + iVar2;
    }
  }
  else if ((extraout_r1 < param_2) && (iVar2 / 2 < param_2 - extraout_r1)) {
    iVar3 = iVar3 - iVar2;
  }
  if (2 < *(int *)(param_1 + 0xd98) - 0x10U) {
    param_2 = param_2 + iVar3;
  }
  return param_2;
}
