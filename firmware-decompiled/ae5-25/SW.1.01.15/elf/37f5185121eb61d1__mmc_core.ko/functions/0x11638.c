// 功能：实现 mmc_calc_max_discard：处理相关业务逻辑；调用 FUN_000114c8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_calc_max_discard
// 地址：0x11638
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint mmc_calc_max_discard(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar3 = *(uint *)(param_1 + 0x148);
  if ((uVar3 == 0) && (uVar3 = (uint)*(byte *)(param_1 + 0x219), -1 < (int)(uVar3 << 0x1f))) {
    uVar3 = *(uint *)(param_1 + 0x15c);
  }
  else {
    uVar3 = FUN_000114c8(param_1,0,param_3,uVar3,param_4);
    iVar2 = (uint)*(byte *)(param_1 + 0x21a) << 0x1b;
    if ((iVar2 < 0) && (iVar4 = *(int *)(param_1 + 0x150) << 0x13, -1 < iVar4)) {
      uVar1 = FUN_000114c8(param_1,1,iVar2,iVar4,param_4);
      if (uVar1 <= uVar3) {
        uVar3 = uVar1;
      }
      return uVar3;
    }
    if (uVar3 < *(uint *)(param_1 + 0x154)) {
      uVar3 = 0;
    }
  }
  return uVar3;
}
