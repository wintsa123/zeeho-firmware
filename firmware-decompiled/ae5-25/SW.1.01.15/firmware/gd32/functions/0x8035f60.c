// 功能：检查地址和长度后拆分 EEPROM 写操作，结束后调用 0x8031cc4 通知结果。
// 名称：FUN_08035f60
// 地址：0x8035f60
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08035f60(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  if (0x3fff < param_1) {
    return 0xf;
  }
  if ((int)(param_1 + param_3) < 0x4000) {
    DAT_200003a1 = 2;
    uVar5 = ((param_1 >> 6) + 1) * 0x40 & 0xffff;
    if ((uVar5 - param_1 & 0xffff) < param_3) {
      iVar2 = FUN_08035ea4(0xa0,param_1,param_2,uVar5 - param_1 & 0xff,param_4);
      if (iVar2 == 0) {
        return 1;
      }
      uVar4 = (param_1 + param_3) - uVar5;
      while (uVar1 = uVar4 & 0xffff, 0x3f < uVar1) {
        FUN_0803b908(5);
        iVar2 = FUN_08035ea4(0xa0,uVar5,iVar2,0x40,param_4);
        if (iVar2 == 0) {
          return 1;
        }
        uVar5 = uVar5 + 0x40 & 0xffff;
        uVar4 = uVar1 - 0x40;
      }
      if (uVar1 != 0) {
        FUN_0803b908(5);
        iVar2 = FUN_08035ea4(0xa0,uVar5,iVar2,uVar4 & 0xff,param_4);
        if (iVar2 == 0) {
          return 1;
        }
      }
    }
    else {
      iVar2 = FUN_08035ea4(0xa0,param_1,param_2,param_3 & 0xff,param_4);
      if (iVar2 == 0) {
        return 1;
      }
    }
    DAT_200003a1 = 1;
    DAT_200003a0 = 0;
    FUN_08031cc4();
    uVar3 = 0;
  }
  else {
    uVar3 = 0xf;
  }
  return uVar3;
}
