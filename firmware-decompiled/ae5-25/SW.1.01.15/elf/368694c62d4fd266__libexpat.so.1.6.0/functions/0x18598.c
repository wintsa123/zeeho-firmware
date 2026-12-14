// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0xfffffffe、0x164。
// 名称：FUN_00018598
// 地址：0x18598
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00018598(uint param_1,int param_2,byte *param_3,byte *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;

  if (param_3 == param_4) {
    return 0xffffffff;
  }
  pbVar5 = param_4;
  do {
    uVar3 = (uint)*(byte *)((uint)*param_3 + param_2 + 0x4c);
    switch(uVar3) {
    case 0:
    case 1:
    case 8:
switchD_000185b2_caseD_0:
      *param_5 = param_3;
      return 0;
    default:
      pbVar4 = param_3 + 1;
      break;
    case 5:
      if ((int)param_4 - (int)param_3 < 2) {
        return 0xfffffffe;
      }
      iVar1 = (**(code **)(param_2 + 0x164))(param_2,param_3);
      if (iVar1 != 0) goto switchD_000185b2_caseD_0;
      pbVar4 = param_3 + 2;
      break;
    case 6:
      if ((int)param_4 - (int)param_3 < 3) {
        return 0xfffffffe;
      }
      iVar1 = (**(code **)(param_2 + 0x168))(param_2,param_3);
      if (iVar1 != 0) goto switchD_000185b2_caseD_0;
      pbVar4 = param_3 + 3;
      break;
    case 7:
      if ((int)param_4 - (int)param_3 < 4) {
        return 0xfffffffe;
      }
      iVar1 = (**(code **)(param_2 + 0x16c))
                        (param_2,param_3,uVar3,*(code **)(param_2 + 0x16c),pbVar5);
      if (iVar1 != 0) goto switchD_000185b2_caseD_0;
      pbVar4 = param_3 + 4;
      break;
    case 0xc:
    case 0xd:
      pbVar4 = param_3 + 1;
      if (uVar3 == param_1) {
        if (param_4 == pbVar4) {
          return 0xffffffe5;
        }
        *param_5 = pbVar4;
        uVar3 = (uint)*(byte *)((uint)param_3[1] + param_2 + 0x4c);
        if (0x1e < uVar3) {
          return 0;
        }
        if ((1 << uVar3 & 0x40300e00U) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x1b;
        }
        return uVar2;
      }
    }
    param_3 = pbVar4;
    if (param_4 == pbVar4) {
      return 0xffffffff;
    }
  } while( true );
}
