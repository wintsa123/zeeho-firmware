// 功能：QCA6125 补丁 0x338c0，依据已完成偏移计算下一个 16 字节块编号，逐段更新输出并返回新的进度。
// 名称：FUN_000f8f40
// 地址：0xf8f40
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x338c0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000f8f40(int param_1,int param_2,int param_3,uint param_4,uint param_5,undefined4 param_6,
                 undefined4 param_7)

{
  byte *pbVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined4 uStack_4c;
  byte abStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  uint uStack_18;

  uStack_4c = *_DAT_00033b60;
  uVar7 = param_3 - param_4 & 0xffff;
  sVar2 = (short)(param_4 >> 4) + 1;
  abStack_48[0] = 0;
  abStack_48[1] = 0;
  abStack_48[2] = 0;
  abStack_48[3] = 0;
  abStack_48[4] = 0;
  abStack_48[5] = 0;
  abStack_48[6] = 0;
  abStack_48[7] = 0;
  abStack_48[8] = 0;
  abStack_48[9] = 0;
  abStack_48[10] = 0;
  abStack_48[0xb] = 0;
  abStack_48[0xc] = 0;
  abStack_48[0xd] = 0;
  abStack_48[0xe] = 0;
  abStack_48[0xf] = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_28 = uStack_4c;
  iStack_24 = param_1;
  iStack_20 = param_2;
  iStack_1c = param_3;
  uStack_18 = param_4;
  if (((uVar7 == 0) || ((param_4 & 0xf) != 0)) || (param_2 == 0)) {
    param_4 = _DAT_00033b64;
  }
  else {
    abStack_48[0] = 1;
    abStack_48[1] = 0;
    abStack_48[2] = 0;
    abStack_48[3] = 0;
    (*(code *)*_DAT_00033b6c)(abStack_48 + 1,0xd,param_6,0xd,sVar2);
    while( true ) {
      uVar8 = (undefined1)((ushort)sVar2 >> 8);
      if (uVar7 < 0x10) break;
      if (param_5 == 0) goto LAB_000339f6;
      abStack_48[0xe] = uVar8;
      abStack_48[0xf] = (char)sVar2;
      (*(code *)*_DAT_00033b68)(&uStack_38,abStack_48,param_7);
      pbVar5 = (byte *)(iStack_20 + param_4 + -1);
      pbVar6 = abStack_48 + 0xf;
      pbVar3 = (byte *)(iStack_24 + param_4 + -1);
      iVar4 = 8;
      do {
        pbVar1 = pbVar5 + 1;
        pbVar5 = pbVar5 + 2;
        pbVar3[1] = *pbVar1 ^ pbVar6[1];
        pbVar6 = pbVar6 + 2;
        pbVar3 = pbVar3 + 2;
        *pbVar3 = *pbVar5 ^ *pbVar6;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      sVar2 = sVar2 + 1;
      uVar7 = uVar7 - 0x10 & 0xffff;
      param_5 = param_5 - 1 & 0xffff;
      param_4 = param_4 + 0x10 & 0xffff;
    }
    if ((param_5 != 0) && (uVar7 != 0)) {
      abStack_48[0xe] = uVar8;
      abStack_48[0xf] = (char)sVar2;
      (*(code *)*_DAT_00033b68)(&uStack_38,abStack_48,param_7);
      abStack_48[0] = 0;
      abStack_48[1] = 0;
      abStack_48[2] = 0;
      abStack_48[3] = 0;
      abStack_48[4] = 0;
      abStack_48[5] = 0;
      abStack_48[6] = 0;
      abStack_48[7] = 0;
      abStack_48[8] = 0;
      abStack_48[9] = 0;
      abStack_48[10] = 0;
      abStack_48[0xb] = 0;
      abStack_48[0xc] = 0;
      abStack_48[0xd] = 0;
      abStack_48[0xe] = 0;
      abStack_48[0xf] = 0;
      (*(code *)*_DAT_00033b6c)(abStack_48,0x10,iStack_20 + param_4,uVar7);
      pbVar5 = (byte *)((int)&uStack_4c + 3);
      pbVar6 = abStack_48 + 0xf;
      iVar4 = 8;
      pbVar3 = pbVar5;
      do {
        pbVar1 = pbVar5 + 1;
        pbVar5 = pbVar5 + 2;
        pbVar3[1] = *pbVar1 ^ pbVar6[1];
        pbVar6 = pbVar6 + 2;
        pbVar3 = pbVar3 + 2;
        *pbVar3 = *pbVar5 ^ *pbVar6;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      (*(code *)*_DAT_00033b6c)(iStack_24 + param_4,uVar7,abStack_48,0x10);
      param_4 = param_4 + uVar7 & 0xffff;
    }
  }
LAB_000339f6:
  if (iStack_28 != uStack_4c) {
    func_0x00055410();
  }
  return param_4;
}
