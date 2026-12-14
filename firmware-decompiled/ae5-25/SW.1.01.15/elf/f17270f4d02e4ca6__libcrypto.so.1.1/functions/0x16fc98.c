// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0016fd28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0016fc98
// 地址：0x16fc98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0016fc98(char *param_1,char *param_2,int param_3,char *param_4,uint param_5)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar5;
  char *pcVar4;
  byte *pbVar6;
  byte *pbVar7;

  pcVar4 = param_1;
  pcVar1 = param_2;
  if (((param_5 & 0x8000) != 0) && (param_4 < param_2)) {
    pcVar5 = param_1;
    do {
      pcVar4 = pcVar5 + 1;
      if (*pcVar5 == '.') {
        uVar2 = (param_5 & 0x1f) >> 4;
      }
      else {
        uVar2 = 0;
      }
      pcVar1 = param_1 + ((int)param_2 - (int)pcVar4);
      if (*pcVar5 == '\0') {
        return 0;
      }
      if (uVar2 != 0) {
        return 0;
      }
      pcVar5 = pcVar4;
    } while (pcVar4 != param_1 + ((int)param_2 - (int)param_4));
  }
  if (param_4 != pcVar1) {
    return 0;
  }
  if (pcVar1 != (char *)0x0) {
    pbVar7 = (byte *)(param_3 + -1);
    pbVar6 = (byte *)(pcVar4 + -1);
    do {
      pbVar6 = pbVar6 + 1;
      uVar3 = (uint)*pbVar6;
      pbVar7 = pbVar7 + 1;
      uVar2 = (uint)*pbVar7;
      if (uVar3 == 0) {
        return 0;
      }
      if (uVar3 != uVar2) {
        if (uVar3 - 0x41 < 0x1a) {
          uVar3 = uVar3 + 0x20 & 0xff;
          if (uVar2 - 0x41 < 0x1a) goto LAB_0016fd28;
        }
        else {
          if (0x19 < uVar2 - 0x41) {
            return 0;
          }
LAB_0016fd28:
          uVar2 = uVar2 + 0x20 & 0xff;
        }
        if (uVar2 != uVar3) {
          return 0;
        }
      }
    } while (pcVar4 + (int)(pcVar1 + ~(uint)pbVar6) != (char *)0x0);
  }
  return 1;
}
