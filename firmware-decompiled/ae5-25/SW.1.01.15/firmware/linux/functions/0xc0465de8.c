// 功能：功能未能确认；可见对 zone_batchsize、__udivsi3 的调用。
// 名称：pageset_set_high_and_batch
// 地址：0xc0465de8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pageset_set_high_and_batch(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;

  if (_DAT_c0842320 == 0) {
    uVar5 = zone_batchsize();
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    iVar2 = (int)uVar5;
    *(undefined4 *)(iVar3 + 8) = 1;
    *(int *)(iVar3 + 4) = iVar2 * 6;
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    *(int *)(iVar3 + 8) = iVar2;
    return;
  }
  uVar1 = __udivsi3(*(undefined4 *)(param_1 + 0x28),_DAT_c0842320);
  if (uVar1 < 0x184) {
    uVar4 = uVar1 >> 2;
    *(undefined4 *)(param_2 + 8) = 1;
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    *(uint *)(param_2 + 4) = uVar1;
    *(uint *)(param_2 + 8) = uVar4;
  }
  else {
    *(undefined4 *)(param_2 + 8) = 1;
    *(uint *)(param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 8) = 0x60;
  }
  return;
}
