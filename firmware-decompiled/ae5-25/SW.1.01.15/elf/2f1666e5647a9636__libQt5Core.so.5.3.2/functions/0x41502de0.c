// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41502794、FUN_41502784，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41502de0
// 地址：0x41502de0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41502de0(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int extraout_r2;
  uint extraout_r2_00;
  int extraout_r3;
  uint uVar3;
  uint extraout_r3_00;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint local_20;
  undefined4 uStack_1c;

  uVar7 = param_1 + 0x14;
  iVar4 = uVar7 + *(int *)(param_1 + 0x10) * 4;
  uVar6 = iVar4 - 4;
  uVar5 = *(uint *)(iVar4 + -4);
  local_20 = param_1;
  uStack_1c = param_2;
  uVar8 = FUN_41502794(uVar5);
  iVar1 = (int)uVar8;
  *(int *)((ulonglong)uVar8 >> 0x20) = 0x20 - iVar1;
  if (iVar1 < 0xb) {
    FUN_41502784(&local_20,uVar5 >> (0xbU - iVar1 & 0xff) | 0x3ff00000);
    if (uVar7 < uVar6) {
      uVar6 = *(uint *)(iVar4 + -8);
    }
    else {
      uVar6 = 0;
    }
    uVar6 = uVar5 << (extraout_r3 + 0x15U & 0xff) | uVar6 >> (0xbU - iVar1 & 0xff);
  }
  else {
    if (uVar7 < uVar6) {
      uVar6 = iVar4 - 8;
      uVar2 = *(uint *)(iVar4 + -8);
    }
    else {
      uVar2 = 0;
    }
    uVar3 = iVar1 - 0xb;
    if (uVar3 == 0) {
      FUN_41502784(&local_20,uVar5 | 0x3ff00000);
      return extraout_r2_00;
    }
    FUN_41502784(&local_20,uVar5 << (uVar3 & 0xff) | uVar2 >> (0x20 - uVar3 & 0xff) | 0x3ff00000);
    if (uVar7 < uVar6) {
      uVar6 = *(uint *)(uVar6 - 4);
    }
    else {
      uVar6 = 0;
    }
    uVar6 = extraout_r2 << (extraout_r3_00 & 0xff) | uVar6 >> (0x20 - uVar3 & 0xff);
  }
  return uVar6;
}
