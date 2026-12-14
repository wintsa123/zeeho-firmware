// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uldivmod、CARRY4、FUN_420d3d4c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_420d34b8
// 地址：0x420d34b8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 FUN_420d34b8(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  uint extraout_r2;
  int iVar1;
  uint extraout_r3;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 local_38;
  uint local_30;
  int iStack_2c;

  local_38 = __aeabi_uldivmod(param_2,0);
  local_30 = 0;
  iStack_2c = 0;
  iVar1 = 0x40;
  uVar3 = extraout_r2;
  uVar4 = extraout_r3;
  do {
    bVar5 = CARRY4(uVar3,uVar3);
    uVar3 = uVar3 * 2;
    uVar2 = uVar4 >> 0x1f;
    uVar4 = uVar4 * 2 + (uint)bVar5;
    if (param_1 < 0) {
      bVar5 = 0xfffffffe < uVar3;
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 + bVar5;
    }
    bVar5 = CARRY4(local_30,local_30);
    local_30 = local_30 * 2;
    iStack_2c = iStack_2c * 2 + (uint)bVar5;
    bVar5 = param_4 <= uVar4;
    if (uVar4 == param_4) {
      bVar5 = param_3 <= uVar3;
    }
    if (bVar5) {
      uVar2 = 1;
    }
    param_1 = param_1 * 2;
    if (uVar2 != 0) {
      bVar5 = uVar3 < param_3;
      uVar3 = uVar3 - param_3;
      uVar4 = (uVar4 - param_4) - (uint)bVar5;
      bVar5 = 0xfffffffe < local_30;
      local_30 = local_30 + 1;
      iStack_2c = iStack_2c + (uint)bVar5;
    }
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (param_5 == 0) {
    return CONCAT44(iStack_2c,local_30);
  }
  FUN_420d3d4c(&local_38,&local_30);
  return CONCAT44(iStack_2c,local_30);
}
