// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008c022，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008bf80
// 地址：0x8bf80
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008bf80(byte *param_1,byte *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;

  uVar4 = (uint)*param_1;
  uVar3 = (uint)*param_2;
  if (uVar4 == uVar3) {
    bVar1 = true;
    pbVar8 = (byte *)0x0;
    pbVar5 = param_1;
    pbVar6 = param_2;
    do {
      pbVar7 = pbVar5 + (1 - (int)param_1);
      if (uVar4 == 0) {
        return 0;
      }
      if (uVar4 - 0x30 < 10) {
        if (uVar4 != 0x30) {
          bVar1 = false;
        }
      }
      else {
        bVar1 = true;
        pbVar8 = pbVar7;
      }
      pbVar5 = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
      pbVar6 = pbVar6 + 1;
      uVar3 = (uint)*pbVar6;
    } while (uVar4 == uVar3);
    if ((param_1[(int)pbVar8] == 0x30) || (param_2[(int)pbVar8] == 0x30)) {
      if (pbVar7 <= pbVar8) {
        bVar1 = false;
      }
      if (bVar1) {
        if ((uVar4 - 0x30 < 10) || (uVar3 - 0x30 < 10)) {
          return (uVar4 - 0x30 & 0xff) - (uVar3 - 0x30 & 0xff);
        }
      }
      goto LAB_0008c022;
    }
  }
  else {
    if ((uVar4 == 0x30) || (uVar3 == 0x30)) goto LAB_0008c022;
    pbVar7 = (byte *)0x0;
  }
  if (uVar4 - 0x30 < 10) {
    param_1 = pbVar7 + (int)param_1;
    pbVar7 = param_2 + (int)pbVar7;
    do {
      if (9 < *pbVar7 - 0x30) {
        return 1;
      }
      param_1 = param_1 + 1;
      uVar2 = (uint)pbVar7[1];
      pbVar7 = pbVar7 + 1;
    } while (*param_1 - 0x30 < 10);
  }
  else {
    uVar2 = uVar3;
  }
  if (uVar2 - 0x30 < 10) {
    return -1;
  }
LAB_0008c022:
  return uVar4 - uVar3;
}
