// 功能：生成输入设备 modalias：输出 input:b/v/p/e 总线信息，并附加 evbit/keybit/rel/abs/msc/led/snd/ff/sw 能力位图。
// 名称：input_print_modalias
// 地址：0xc05e5000
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_print_modalias(char *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  snprintf(param_1,param_2 & ~((int)param_2 >> 0x1f),"input:b%04Xv%04Xp%04Xe%04X-",
           (uint)*(ushort *)(param_3 + 0xc),(uint)*(ushort *)(param_3 + 0xe),
           (uint)*(ushort *)(param_3 + 0x10),(uint)*(ushort *)(param_3 + 0x12));
  iVar1 = input_print_modalias_bits(param_1 + 0x1b,param_2 - 0x1b,0x65,param_3 + 0x18,0,0x1f);
  iVar1 = iVar1 + 0x1b;
  iVar2 = input_print_modalias_bits(param_1 + iVar1,param_2 - iVar1,0x6b,param_3 + 0x1c,0x71,0x2ff);
  iVar1 = iVar1 + iVar2;
  iVar2 = input_print_modalias_bits(param_1 + iVar1,param_2 - iVar1,0x72,param_3 + 0x7c,0,0xf);
  iVar1 = iVar1 + iVar2;
  iVar2 = input_print_modalias_bits(param_1 + iVar1,param_2 - iVar1,0x61,param_3 + 0x80,0,0x3f);
  iVar1 = iVar1 + iVar2;
  iVar2 = input_print_modalias_bits(param_1 + iVar1,param_2 - iVar1,0x6d,param_3 + 0x88,0,7);
  iVar1 = iVar1 + iVar2;
  iVar2 = input_print_modalias_bits(param_1 + iVar1,param_2 - iVar1,0x6c,param_3 + 0x8c,0,0xf);
  iVar1 = iVar1 + iVar2;
  iVar2 = input_print_modalias_bits(param_1 + iVar1,param_2 - iVar1,0x73,param_3 + 0x90,0,7);
  iVar1 = iVar1 + iVar2;
  iVar2 = input_print_modalias_bits(param_1 + iVar1,param_2 - iVar1,0x66,param_3 + 0x94,0,0x7f);
  iVar1 = iVar1 + iVar2;
  iVar2 = input_print_modalias_bits(param_1 + iVar1,param_2 - iVar1,0x77,param_3 + 0xa4,0,0xf);
  iVar1 = iVar1 + iVar2;
  if (param_4 == 0) {
    return iVar1;
  }
  snprintf(param_1 + iVar1,param_2 - iVar1 & ~((int)(param_2 - iVar1) >> 0x1f),"\n");
  return iVar1 + 1;
}
