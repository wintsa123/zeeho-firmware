// 功能：校验并复制 RSS 重定向表：从用户态拷入数组，逐项检查索引小于 dev->real_num_rx_queues（或允许的特殊值），越界返回错误。
// 名称：ethtool_copy_validate_indir
// 地址：0xc062b664
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ethtool_copy_validate_indir(int param_1,uint param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iStack_18;

  uVar4 = param_4 * 4;
  uVar3 = *(uint *)(((uint)&iStack_18 & 0xffffe000) + 8);
  if (!CARRY4(param_2,uVar4) && param_2 + uVar4 <= uVar3) {
    uVar3 = 0;
  }
  iStack_18 = param_4;
  if (uVar3 == 0) {
    uVar3 = arm_copy_from_user(param_1,param_2,uVar4);
  }
  else {
    uVar3 = uVar4;
  }
  if (uVar3 != 0) {
    __memzero((uVar4 - uVar3) + param_1);
    return 0xfffffff2;
  }
  if (param_4 == 0) {
    return 0;
  }
  puVar1 = (uint *)(param_1 + -4);
  iVar2 = 0;
  while( true ) {
    puVar1 = puVar1 + 1;
    bVar5 = *(int *)(param_3 + 0xc) == 0;
    iVar2 = iVar2 + 1;
    if (*(int *)(param_3 + 0xc) == 0) {
      bVar5 = *(uint *)(param_3 + 8) <= *puVar1;
    }
    if (bVar5) break;
    if (iVar2 == param_4) {
      return 0;
    }
  }
  return 0xffffffea;
}
