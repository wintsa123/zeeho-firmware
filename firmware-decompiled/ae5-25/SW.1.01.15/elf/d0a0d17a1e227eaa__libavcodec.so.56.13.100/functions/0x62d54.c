// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00062d54
// 地址：0x62d54
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00062d54(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;

  pcVar6 = (char *)*param_1;
  if (param_3 == 0x11 || param_3 == 0x22) {
    if (0 < param_4) {
      pcVar2 = param_2;
      do {
        pcVar3 = pcVar2 + 0x22;
        *pcVar6 = (char)(((short)*pcVar2 * 2 + (int)pcVar2[1]) / 3);
        pcVar6[1] = (char)(((short)pcVar2[2] * 2 + (int)pcVar2[1]) / 3);
        pcVar6[2] = (char)(((short)pcVar2[3] * 2 + (int)pcVar2[4]) / 3);
        pcVar6[3] = (char)(((short)pcVar2[5] * 2 + (int)pcVar2[4]) / 3);
        pcVar6[4] = (char)(((int)pcVar2[6] + (int)pcVar2[7]) / 2);
        pcVar6[5] = (char)(((int)pcVar2[8] + (int)pcVar2[9]) / 2);
        pcVar6[6] = pcVar2[10];
        pcVar6[7] = pcVar2[0xb];
        pcVar6[8] = (char)(((int)pcVar2[0xc] + (int)pcVar2[0xd]) / 2);
        pcVar6[9] = (char)(((int)pcVar2[0xe] + (int)pcVar2[0xf]) / 2);
        pcVar6[10] = pcVar2[0x10];
        pcVar6[0xb] = pcVar2[0x11];
        pcVar6[0xc] = pcVar2[0x12];
        pcVar6[0xd] = pcVar2[0x13];
        pcVar6[0xe] = (char)(((int)pcVar2[0x14] + (int)pcVar2[0x15]) / 2);
        pcVar6[0xf] = (char)(((int)pcVar2[0x16] + (int)pcVar2[0x17]) / 2);
        pcVar6[0x10] = (char)(((int)pcVar2[0x18] + (int)pcVar2[0x19]) / 2);
        pcVar6[0x11] = (char)(((int)pcVar2[0x1a] + (int)pcVar2[0x1b]) / 2);
        uVar4 = (int)pcVar2[0x1c] + (int)pcVar2[0x1d] + (int)pcVar2[0x1e] + (int)pcVar2[0x1f];
        uVar5 = uVar4 & ~((int)uVar4 >> 0x20);
        if ((int)uVar4 < 0) {
          uVar5 = uVar4 + 3;
        }
        pcVar6[0x12] = (char)((int)uVar5 >> 2);
        pcVar6[0x13] = (char)(((int)pcVar2[0x20] + (int)pcVar2[0x21]) / 2);
        pcVar2 = pcVar3;
        pcVar6 = pcVar6 + 0x22;
      } while (param_2 + param_4 * 0x22 != pcVar3);
    }
  }
  else if (param_3 == 5 || param_3 == 10) {
    if (0 < param_4) {
      pcVar2 = pcVar6;
      do {
        cVar1 = param_2[9];
        pcVar3 = pcVar2 + 0x22;
        pcVar2[0x12] = cVar1;
        pcVar2[0x13] = cVar1;
        cVar1 = param_2[8];
        pcVar2[0x10] = cVar1;
        pcVar2[0x11] = cVar1;
        cVar1 = param_2[7];
        pcVar2[0xe] = cVar1;
        pcVar2[0xf] = cVar1;
        cVar1 = param_2[6];
        pcVar2[0xc] = cVar1;
        pcVar2[0xd] = cVar1;
        cVar1 = param_2[5];
        pcVar2[10] = cVar1;
        pcVar2[0xb] = cVar1;
        cVar1 = param_2[4];
        pcVar2[8] = cVar1;
        pcVar2[9] = cVar1;
        cVar1 = param_2[3];
        pcVar2[6] = cVar1;
        pcVar2[7] = cVar1;
        cVar1 = param_2[2];
        pcVar2[4] = cVar1;
        pcVar2[5] = cVar1;
        cVar1 = param_2[1];
        pcVar2[2] = cVar1;
        pcVar2[3] = cVar1;
        cVar1 = *param_2;
        *pcVar2 = cVar1;
        pcVar2[1] = cVar1;
        param_2 = param_2 + 0x22;
        pcVar2 = pcVar3;
      } while (pcVar3 != pcVar6 + param_4 * 0x22);
      return;
    }
  }
  else {
    *param_1 = param_2;
  }
  return;
}
