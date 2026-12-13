// 功能：功能未能确认；可见对 locks_wake_up_blocks、lease_modify 的调用。
// 名称：time_out_leases
// 地址：0xc04bf1bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void time_out_leases(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  int *piVar4;
  uint uVar5;

  piVar1 = (int *)(*(int *)(param_1 + 0xc0) + 0x10);
  piVar4 = (int *)*piVar1;
  piVar2 = (int *)*piVar4;
  uVar3 = param_2;
  while (piVar1 != piVar4) {
    if ((piVar4[0x15] != 0) && (piVar4[0x15] + 30000 < 0)) {
      uVar5 = piVar4[7];
      *(undefined1 *)(piVar4 + 8) = 0;
      piVar4[7] = uVar5 & 0xfffffeff;
      locks_wake_up_blocks(piVar4 + -1,uVar3,0xffff8ad0,uVar5 & 0xfffffeff,param_4);
      uVar3 = extraout_r1;
    }
    if ((piVar4[0x14] != 0) && (uVar3 = 2, piVar4[0x14] + 30000 < 0)) {
      lease_modify(piVar4 + -1,2,param_2);
      uVar3 = extraout_r1_00;
    }
    piVar4 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  return;
}
