// 功能：计算 TCP 发送速率：根据已确认字节数与时间差更新 delivered 速率、app-limited 标记和交付窗口，必要时维持上次速率并采样。
// 名称：tcp_rate_gen
// 地址：0xc06701d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_rate_gen(int param_1,int param_2,int param_3,uint param_4,int *param_5,int *param_6)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  if ((*(int *)(param_1 + 0x498) != 0) &&
     (*(int *)(param_1 + 0x498) - *(int *)(param_1 + 0x490) < 0)) {
    *(undefined4 *)(param_1 + 0x498) = 0;
  }
  if (param_2 != 0) {
    iVar3 = param_5[1];
    *(int *)(param_1 + 0x4a8) = *param_5;
    *(int *)(param_1 + 0x4ac) = iVar3;
  }
  param_6[7] = param_2;
  param_6[6] = param_3;
  if (*param_6 == 0 && param_6[1] == 0) {
    param_4 = param_4 | 1;
  }
  if (param_4 == 0) {
    uVar5 = param_6[4];
    param_6[3] = *(int *)(param_1 + 0x490) - param_6[2];
    uVar4 = *param_5 - *param_6;
    if ((int)uVar4 < 1 || 0x346db < (uint)(param_5[1] - param_6[1])) {
      uVar4 = jiffies_to_usecs();
    }
    if (uVar4 < uVar5) {
      uVar4 = uVar5;
    }
    param_6[4] = uVar4;
    if (*(uint *)(param_1 + 0x424) <= uVar4) {
      uVar5 = param_6[3];
      if ((char)param_6[9] != '\0') {
        lVar1 = (ulonglong)*(uint *)(param_1 + 0x4b4) * (ulonglong)uVar5;
        lVar2 = (ulonglong)*(uint *)(param_1 + 0x4b0) * (ulonglong)uVar4;
        uVar6 = *(uint *)(param_1 + 0x4b4) * ((int)uVar5 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
        uVar4 = *(uint *)(param_1 + 0x4b0) * ((int)uVar4 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20);
        bVar7 = uVar4 <= uVar6;
        if (uVar6 == uVar4) {
          bVar7 = (uint)lVar2 <= (uint)lVar1;
        }
        if (!bVar7) {
          return;
        }
      }
      *(uint *)(param_1 + 0x4b0) = uVar5;
      *(int *)(param_1 + 0x4b4) = param_6[4];
      *(byte *)(param_1 + 0x402) = *(byte *)(param_1 + 0x402) & 0xfe | *(byte *)(param_6 + 9) & 1;
      return;
    }
    param_6[4] = -1;
  }
  else {
    param_6[3] = -1;
    param_6[4] = -1;
  }
  return;
}
