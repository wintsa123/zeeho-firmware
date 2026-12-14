// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001d102、DAT_000a660f，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d0ac
// 地址：0x1d0ac
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0001d0ac(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  pbVar3 = (byte *)*param_1;
  uVar2 = 0;
  if (*pbVar3 == 0x78) {
    uVar6 = 0x10;
    iVar5 = 1;
    pbVar3 = pbVar3 + 1;
  }
  else {
    uVar6 = 8;
    iVar5 = 0;
  }
  do {
    pbVar4 = pbVar3 + 1;
    uVar7 = *pbVar3 | 0x20;
    uVar1 = uVar7 - 0x30;
    if (9 < uVar1) {
      uVar1 = uVar7 - 0x57;
    }
    if (uVar6 <= uVar1) {
      if (uVar6 == 0x10) {
        uVar1 = uVar2;
        pbVar4 = pbVar3;
        if (iVar5 == 1) {
          return 0x5c;
        }
      }
      else {
LAB_0001d102:
        uVar1 = uVar2;
        pbVar4 = pbVar3;
        if (iVar5 == 0) {
          pbVar4 = &DAT_000a660f;
          goto LAB_0001d108;
        }
      }
      break;
    }
    uVar1 = uVar6 * uVar2 + uVar1;
    if (0xff < uVar1) goto LAB_0001d102;
    iVar5 = iVar5 + 1;
    uVar2 = uVar1;
    pbVar3 = pbVar4;
  } while (iVar5 != 3);
  goto LAB_0001d0e8;
  while (pbVar4 = pbVar4 + 1, *pbVar4 != 0) {
LAB_0001d108:
    if ((uint)*pbVar4 == (uint)*pbVar3) {
      pbVar3 = pbVar3 + 1;
      break;
    }
  }
  uVar1 = (uint)pbVar4[10];
  pbVar4 = pbVar3;
LAB_0001d0e8:
  *param_1 = pbVar4;
  return uVar1 & 0xff;
}
