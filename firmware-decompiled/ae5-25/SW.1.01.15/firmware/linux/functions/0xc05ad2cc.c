// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：__nand_unlock
// 地址：0xc05ad2cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__nand_unlock(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6,
             uint param_7)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;

  uVar1 = *(uint *)(param_1 + 0x29c);
  uVar3 = uVar1 - 0x20;
  bVar4 = -1 < (int)uVar3;
  if (bVar4) {
    uVar3 = param_4 >> (uVar3 & 0xff);
  }
  uVar1 = param_3 >> (uVar1 & 0xff) | param_4 << (0x20 - uVar1 & 0xff);
  if (bVar4) {
    uVar1 = uVar1 | uVar3;
  }
  (**(code **)(param_1 + 0x268))(param_1,0x23,0xffffffff,*(uint *)(param_1 + 0x2b8) & uVar1,param_4)
  ;
  uVar1 = *(uint *)(param_1 + 0x29c);
  uVar3 = param_4 + param_6 + (uint)CARRY4(param_3,param_5);
  (**(code **)(param_1 + 0x268))
            (param_1,0x24,0xffffffff,
             (param_7 |
             param_3 + param_5 >> (uVar1 & 0xff) | uVar3 << (0x20 - uVar1 & 0xff) |
             uVar3 >> (uVar1 - 0x20 & 0xff)) & *(uint *)(param_1 + 0x2b8));
  uVar1 = (**(code **)(param_1 + 0x26c))(param_1,param_1);
  uVar2 = 0;
  if ((uVar1 & 1) != 0) {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
