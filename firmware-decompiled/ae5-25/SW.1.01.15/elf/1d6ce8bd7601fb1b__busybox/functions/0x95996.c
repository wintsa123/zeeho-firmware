// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008be0c、FUN_0008b934、FUN_0009d94a、FUN_0008b864，操作全局量 LAB_000959d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00095996
// 地址：0x95996
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00095996(undefined4 param_1,undefined4 param_2,undefined8 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint extraout_r3;
  byte *pbVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;

  uVar8 = param_4;
  iVar1 = FUN_0008be0c();
  if (iVar1 == 0) {
    return 1;
  }
  uVar6 = 2;
  iVar2 = FUN_0008b934(param_2);
  pbVar5 = (byte *)(iVar1 + iVar2);
  do {
    for (; (uVar4 = (uint)*pbVar5, uVar4 == 0x20 || (uVar4 == 9)); pbVar5 = pbVar5 + 1) {
    }
    if (uVar4 == 10) {
      return 0;
    }
    if (uVar4 == 0) {
      return 0;
    }
    if ((param_4 & uVar6) != 0) {
      if ((param_4 & 1) == 0) {
        pbVar3 = pbVar5;
LAB_000959d8:
        uVar7 = FUN_0009d94a(pbVar3,0,10,uVar4,uVar8);
      }
      else {
        iVar1 = FUN_0008b864(pbVar5,0x2f);
        if (iVar1 != 0) {
          pbVar3 = (byte *)(iVar1 + 1);
          uVar4 = extraout_r3;
          goto LAB_000959d8;
        }
        uVar7 = 0;
      }
      param_4 = param_4 - uVar6;
      *param_3 = uVar7;
      if ((int)param_4 < 2) {
        return 0;
      }
      param_3 = param_3 + 1;
    }
    pbVar3 = pbVar5;
    do {
      pbVar5 = pbVar3;
      pbVar3 = pbVar5 + 1;
    } while (0x20 < *pbVar5);
    uVar6 = uVar6 << 1;
  } while( true );
}
