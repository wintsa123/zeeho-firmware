// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00031414、LAB_00031454，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000313e4
// 地址：0x313e4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000313e4(byte *param_1,char *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;

  pbVar4 = param_1 + 1;
  bVar1 = *param_1;
  pbVar5 = (byte *)(param_2 + 1);
  pbVar3 = pbVar5;
  while (pbVar4 < param_1 + bVar1 + 1) {
    uVar2 = (uint)*pbVar4;
    if (uVar2 == 0x27) {
LAB_00031414:
      pbVar4 = pbVar4 + 1;
    }
    else {
      if ((param_1 + bVar1 + 1 <= pbVar4 + 2) || (uVar2 != 0xe2)) {
        if (pbVar3 < param_2 + 0x40) {
          if ((0x19 < uVar2 - 0x41) && (0x19 < uVar2 - 0x61)) goto LAB_00031454;
          goto LAB_0003146a;
        }
        goto LAB_00031414;
      }
      if ((pbVar4[1] != 0x80) || (pbVar4[2] != 0x99)) {
        if (pbVar3 < param_2 + 0x40) {
LAB_00031454:
          if (uVar2 - 0x30 < 10) {
LAB_0003146a:
            *pbVar3 = *pbVar4;
            pbVar3 = pbVar3 + 1;
          }
          else if (pbVar5 < pbVar3) {
            if ((pbVar4 < param_1 + bVar1) && (uVar2 == 0x2d)) goto LAB_0003146a;
            if (pbVar3[-1] != 0x2d) {
              *pbVar3 = 0x2d;
              pbVar3 = pbVar3 + 1;
            }
          }
        }
        goto LAB_00031414;
      }
      pbVar4 = pbVar4 + 3;
    }
  }
  do {
    pbVar4 = pbVar3;
    if (pbVar4 <= pbVar5) break;
    pbVar3 = pbVar4 + -1;
  } while (pbVar4[-1] == 0x2d);
  *param_2 = (char)pbVar4 - (char)pbVar5;
  return;
}
