// 功能：添加 timer_randomness。
// 名称：add_timer_randomness
// 地址：0xc0568ce0
// 组件：Linux
// 反编译器：Ghidra 12.2

void add_timer_randomness(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iStack_1c = -30000;
  iVar1 = read_current_timer(&uStack_20);
  if (iVar1 != 0) {
    uStack_20 = 0;
  }
  disableIRQinterrupts();
  uStack_18 = uStack_20;
  uStack_14 = param_2;
  _mix_pool_bytes(&DAT_c0820ea0,&iStack_1c,0xc);
  if (-1 < (int)((uint)*(byte *)(param_1 + 3) << 0x1f)) {
    iVar1 = param_1[1];
    iVar6 = param_1[2];
    uVar4 = iStack_1c - *param_1;
    iVar3 = uVar4 - iVar1;
    *param_1 = iStack_1c;
    param_1[1] = uVar4;
    iVar5 = iVar3 - iVar6;
    param_1[2] = iVar3;
    if (iVar3 < 0) {
      iVar3 = iVar1 - uVar4;
    }
    iVar2 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
    if (iVar5 < 0) {
      iVar5 = (iVar1 + iVar6) - uVar4;
    }
    if (iVar3 <= iVar2) {
      iVar2 = iVar3;
    }
    if (iVar5 <= iVar2) {
      iVar2 = iVar5;
    }
    iVar1 = 0x20 - LZCOUNT(iVar2 >> 1);
    if (10 < iVar1) {
      iVar1 = 0xb;
    }
    credit_entropy_bits(&DAT_c0820ea0,iVar1);
  }
  return;
}
