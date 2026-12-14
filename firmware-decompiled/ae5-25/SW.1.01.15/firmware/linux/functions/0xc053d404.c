// 功能：计算除数 d 的定点倒数（Granlund-Montgomery 方法）供无除法快速除法/取模使用，返回 {乘数, 移位量} 结构。
// 名称：reciprocal_value
// 地址：0xc053d404
// 组件：Linux
// 反编译器：Ghidra 12.2

int * reciprocal_value(int *param_1,int param_2)

{
  int iVar1;
  int extraout_r2;
  uint uVar2;
  int iVar3;

  iVar1 = 1;
  uVar2 = -LZCOUNT(param_2 + -1) + 0x20;
  iVar3 = (1 << (uVar2 & 0xff)) - param_2;
  if (iVar3 != 0) {
    __do_div64(0,iVar3);
    iVar1 = extraout_r2 + 1;
  }
  iVar3 = -LZCOUNT(param_2 + -1) + 0x1f;
  *param_1 = iVar1;
  if (0 < (int)uVar2) {
    uVar2 = 1;
  }
  *(byte *)((int)param_1 + 5) = (byte)iVar3 & ~(byte)(iVar3 >> 0x1f);
  *(char *)(param_1 + 1) = (char)uVar2;
  return param_1;
}
