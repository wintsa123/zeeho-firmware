// 功能：执行 4 子带余弦调制：对 4 个输入样本做蝶形和常数乘法，生成 8 点输出。
// 名称：cosineModulateSynth4
// 地址：0x7ecac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cosineModulateSynth4(short *param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar5 = param_2[3];
  iVar4 = *param_2;
  iVar8 = param_2[1] + param_2[2];
  iVar6 = iVar4 + iVar5;
  iVar7 = param_2[1] - param_2[2];
  iVar3 = default_mul_16s_32s_hi(0x2d41,iVar6 - iVar8);
  iVar4 = iVar4 - iVar5;
  iVar5 = default_mul_16s_32s_hi(0x539f,iVar4);
  iVar4 = default_mul_16s_32s_hi(-0x3b21,iVar4 + iVar7);
  iVar7 = default_mul_16s_32s_hi(-0x22a3,iVar7);
  sVar1 = (short)(iVar3 * 4 + 0x4000 >> 0xf);
  *param_1 = sVar1;
  param_1[6] = -(short)(iVar6 + iVar8 + 0x4000 >> 0xf);
  param_1[4] = -sVar1;
  sVar2 = -(short)(iVar7 * 4 + iVar4 * -4 + 0x4000 >> 0xf);
  sVar1 = (short)(iVar4 * 4 + iVar5 * 4 + 0x4000 >> 0xf);
  param_1[1] = sVar1;
  param_1[3] = -sVar1;
  param_1[5] = sVar2;
  param_1[7] = sVar2;
  param_1[2] = 0;
  return;
}
