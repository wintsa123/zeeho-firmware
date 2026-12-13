// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0001f9bc
// 地址：0x1f9bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001f9bc(byte *param_1,int param_2,uint param_3)

{
  byte *pbVar1;

  pbVar1 = param_1 + param_2 + -1;
  while (param_1 != pbVar1) {
    *pbVar1 = pbVar1[-1] << (8 - param_3 & 0xff) | (byte)((int)(uint)*pbVar1 >> (param_3 & 0xff));
    pbVar1 = pbVar1 + -1;
  }
  *param_1 = (byte)((int)(uint)*param_1 >> (param_3 & 0xff));
  return;
}
