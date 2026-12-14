// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004ff08，操作全局量 LAB_0005005e、LAB_000500a2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ffc8
// 地址：0x4ffc8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0004ffc8(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;

  if (*param_1 == 0x75) {
    uVar3 = (uint)param_1[1];
    if ((uVar3 == 0x6e) && (param_1[2] == 0x69)) {
      uVar2 = 0;
      pbVar1 = param_1 + 3;
      do {
        pbVar4 = pbVar1 + 1;
        uVar5 = (uint)*pbVar1;
        uVar6 = uVar5 - 0x30;
        if ((9 < uVar6) && ((uVar6 = uVar5 - 0x37, 5 < uVar5 - 0x41 || (0xf < uVar6))))
        goto LAB_0005005e;
        uVar2 = uVar6 + uVar2 * 0x10;
        pbVar1 = pbVar4;
      } while (pbVar4 != param_1 + 7);
      if (*pbVar4 == 0) {
        return uVar2;
      }
      if (*pbVar4 != 0x2e) goto LAB_0005005e;
    }
    else {
LAB_0005005e:
      pbVar1 = param_1 + 1;
      uVar2 = 0;
      pbVar4 = pbVar1;
      uVar6 = uVar3;
      while( true ) {
        uVar5 = uVar6 - 0x30;
        if ((9 < uVar5) && ((uVar5 = uVar6 - 0x37, 5 < uVar6 - 0x41 || (0xf < uVar5)))) break;
        uVar2 = uVar5 + uVar2 * 0x10;
        pbVar7 = pbVar4 + 1;
        if (param_1 + 6 == pbVar4) goto LAB_000500a2;
        uVar6 = (uint)pbVar4[1];
        pbVar4 = pbVar4 + 1;
      }
      pbVar7 = pbVar4;
      if (2 < (int)(param_1 + (7 - (int)pbVar4))) goto LAB_0004ffe2;
LAB_000500a2:
      if (*pbVar7 == 0) {
        return uVar2;
      }
      if (*pbVar7 != 0x2e) goto LAB_0004ffe2;
    }
    uVar2 = uVar2 | 0x80000000;
  }
  else {
    if (*param_1 == 0) {
      return 0;
    }
    pbVar1 = param_1 + 1;
    uVar3 = (uint)*pbVar1;
LAB_0004ffe2:
    while (uVar3 != 0) {
      if (param_1 < pbVar1 && uVar3 == 0x2e) {
        uVar3 = FUN_0004ff08();
        return uVar3 | 0x80000000;
      }
      pbVar1 = pbVar1 + 1;
      uVar3 = (uint)*pbVar1;
    }
    if (param_1 < pbVar1) {
      uVar3 = FUN_0004ff08();
      return uVar3;
    }
    uVar2 = 0;
  }
  return uVar2;
}
