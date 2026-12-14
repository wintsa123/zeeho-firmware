// 功能：实现 WebRtcVad_HpOutput：处理相关业务逻辑；包含循环遍历，读写参数对象字段，使用常量 0x19e7、0x33ce、0x1e4c。
// 名称：WebRtcVad_HpOutput
// 地址：0x2acd4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcVad_HpOutput(int param_1,int param_2,short *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;

  for (iVar5 = 0; iVar5 < param_2; iVar5 = iVar5 + 1) {
    sVar2 = *(short *)(param_1 + iVar5 * 2);
    sVar3 = *param_3;
    sVar1 = param_3[1];
    param_3[1] = sVar3;
    *param_3 = *(short *)(param_1 + iVar5 * 2);
    sVar4 = param_3[3];
    param_3[3] = param_3[2];
    sVar1 = (short)((uint)((sVar1 * 0x19e7 + sVar3 * -0x33ce + sVar2 * 0x19e7 + param_3[2] * 0x1e4c
                           + sVar4 * -0x15f4) * 4) >> 0x10);
    param_3[2] = sVar1;
    *(short *)(param_4 + iVar5 * 2) = sVar1;
  }
  return;
}
