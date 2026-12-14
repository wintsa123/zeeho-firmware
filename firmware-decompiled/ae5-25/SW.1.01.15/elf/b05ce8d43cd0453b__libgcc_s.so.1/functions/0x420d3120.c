// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uldivmod、CARRY4、FUN_420d3c68，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_420d3120
// 地址：0x420d3120
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 FUN_420d3120(uint param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  int extraout_r3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  undefined8 local_30;
  uint local_28;
  int iStack_24;

  cVar7 = param_2 < 0;
  if ((bool)cVar7) {
    bVar8 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar8;
  }
  if ((int)param_4 < 0) {
    bVar8 = param_3 != 0;
    param_3 = -param_3;
    cVar7 = cVar7 + '\x01';
    param_4 = -param_4 - (uint)bVar8;
  }
  local_30 = __aeabi_uldivmod(param_1 >> 1 | param_2 << 0x1f,param_2 >> 1,param_3,param_4);
  uVar2 = (uint)((ulonglong)local_30 >> 0x20);
  uVar1 = (uint)local_30;
  uVar3 = extraout_r2 * 2;
  uVar4 = extraout_r3 * 2 + (uint)CARRY4(extraout_r2,extraout_r2);
  if ((int)(param_1 * -0x80000000) < 0) {
    bVar8 = 0xfffffffe < uVar3;
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 + bVar8;
  }
  local_28 = 0;
  iStack_24 = 0;
  iVar6 = 0x40;
  uVar5 = 0;
  while( true ) {
    bVar8 = CARRY4(local_28,local_28);
    local_28 = local_28 * 2;
    iStack_24 = iStack_24 * 2 + (uint)bVar8;
    bVar8 = param_4 <= uVar4;
    if (uVar4 == param_4) {
      bVar8 = param_3 <= uVar3;
    }
    if (bVar8) {
      uVar5 = 1;
    }
    if (uVar5 != 0) {
      bVar8 = uVar3 < param_3;
      uVar3 = uVar3 - param_3;
      uVar4 = (uVar4 - param_4) - (uint)bVar8;
      bVar8 = 0xfffffffe < local_28;
      local_28 = local_28 + 1;
      iStack_24 = iStack_24 + (uint)bVar8;
    }
    iVar6 = iVar6 + -1;
    uVar5 = uVar4 >> 0x1f;
    if (iVar6 == 0) break;
    bVar8 = CARRY4(uVar3,uVar3);
    uVar3 = uVar3 * 2;
    uVar4 = uVar4 * 2 + (uint)bVar8;
  }
  if (cVar7 == '\x01') {
    iVar6 = -iStack_24 - (uint)(local_28 != 0);
    if (local_28 == 0 && iStack_24 == 0) {
      local_30 = CONCAT44(-uVar2 - (uint)(uVar1 != 0),-uVar1);
      iStack_24 = iVar6;
      local_28 = -local_28;
    }
    else {
      local_30 = CONCAT44(~uVar2,~uVar1);
      iStack_24 = iVar6;
      local_28 = -local_28;
    }
  }
  if (param_5 == 0) {
    return CONCAT44(iStack_24,local_28);
  }
  FUN_420d3c68(&local_30,&local_28);
  return CONCAT44(iStack_24,local_28);
}
